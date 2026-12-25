#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <cmath>

using namespace std;

const int WIDTH = 80;
const int HEIGHT = 25;

struct Particle {
    float x, y;
    float vx, vy;
    int life;
    char symbol;
};

void setCursor(int x, int y) {
    COORD pos;
    pos.X = x;
    pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void setColor(int color) {
    SetConsoleTextAttribute(
        GetStdHandle(STD_OUTPUT_HANDLE), color
    );
}

int main() {
    srand((unsigned)time(0));

    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);

    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(console, &cursorInfo);
    cursorInfo.bVisible = FALSE;
    SetConsoleCursorInfo(console, &cursorInfo);

    vector<Particle> particles;

    int rocketX = 0;
    int rocketY = HEIGHT - 2;
    int targetY = 5;
    bool launching = true;
    int frame = 0;

    // Hide the cursor and prepare the screen
    system("cls");

    while (true) {
        frame++;

        // Launch a rocket
        if (launching) {
            rocketY--;

            if (rocketY <= targetY) {
                launching = false;

                // Explode into particles
                for (int i = 0; i < 100; i++) {
                    float angle =
                        (float)i / 100 * 6.28318f;

                    float speed =
                        0.5f + (rand() % 100) / 100.0f * 1.5f;

                    Particle p;

                    p.x = (float)rocketX;
                    p.y = (float)rocketY;

                    p.vx = cos(angle) * speed;
                    p.vy = sin(angle) * speed;

                    p.life = 20 + rand() % 20;
                    p.symbol = (rand() % 3 == 0) ? '*' : '.';

                    particles.push_back(p);
                }
            }
        }

        // Clear the previous frame
        system("cls");

        // Draw the rocket
        if (launching) {
            setColor(12);
            setCursor(rocketX, rocketY);
            cout << "|";
        }

        // Update and draw particles
        for (int i = 0; i < (int)particles.size(); i++) {
            Particle &p = particles[i];

            if (p.life > 0) {
                p.x += p.vx;
                p.y += p.vy;

                // Gravity
                p.vy += 0.04f;
                p.life--;

                int x = (int)p.x;
                int y = (int)p.y;

                if (x >= 0 && x < WIDTH &&
                    y >= 0 && y < HEIGHT) {

                    setCursor(x, y);

                    int colors[] = {9, 10, 11, 12, 13, 14, 15};
                    setColor(colors[rand() % 7]);

                    cout << p.symbol;
                }
            }
        }

        // Start another firework after the explosion fades
        bool alive = false;

        for (const Particle &p : particles) {
            if (p.life > 0) {
                alive = true;
                break;
            }
        }

        if (!launching && !alive) {
            particles.clear();

            rocketX = 5 + rand() % (WIDTH - 10);
            rocketY = HEIGHT - 2;
            targetY = 3 + rand() % 10;

            launching = true;
        }

        setColor(15);
        setCursor(0, HEIGHT);
        cout << " C++ FIREWORKS | Press Ctrl+C to exit";

        Sleep(60);
    }

    return 0;
}
