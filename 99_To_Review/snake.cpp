#include <iostream>
#include <conio.h>
#include <windows.h>
#include <vector>
#include <ctime>
#include <cstdlib>

using namespace std;

const int WIDTH = 30;
const int HEIGHT = 15;

struct Point {
    int x, y;
};

vector<Point> snake;
Point food;

char direction = 'd';
int score = 0;
bool gameOver = false;

void spawnFood() {
    bool valid;

    do {
        valid = true;
        food.x = rand() % WIDTH;
        food.y = rand() % HEIGHT;

        for (Point p : snake) {
            if (p.x == food.x && p.y == food.y) {
                valid = false;
                break;
            }
        }
    } while (!valid);
}

void setup() {
    srand((unsigned)time(0));

    snake.push_back({10, 7});
    snake.push_back({9, 7});
    snake.push_back({8, 7});

    spawnFood();
}

void draw() {
    system("cls");

    cout << "========== SNAKE GAME ==========\n";
    cout << "Score: " << score << "\n";
    cout << "Controls: W A S D | Arrow Keys\n";
    cout << "Press X to quit\n\n";

    for (int y = 0; y < HEIGHT + 2; y++) {
        for (int x = 0; x < WIDTH + 2; x++) {

            if (y == 0 || y == HEIGHT + 1 ||
                x == 0 || x == WIDTH + 1) {
                cout << "#";
            }
            else {
                int gx = x - 1;
                int gy = y - 1;
                bool printed = false;

                if (snake[0].x == gx &&
                    snake[0].y == gy) {
                    cout << "O";
                    printed = true;
                }
                else if (food.x == gx &&
                         food.y == gy) {
                    cout << "*";
                    printed = true;
                }
                else {
                    for (int i = 1; i < (int)snake.size(); i++) {
                        if (snake[i].x == gx &&
                            snake[i].y == gy) {
                            cout << "o";
                            printed = true;
                            break;
                        }
                    }
                }

                if (!printed) {
                    cout << " ";
                }
            }
        }

        cout << endl;
    }

    cout << "\nEat * to grow and increase your score!";
}

void input() {
    if (_kbhit()) {
        int key = _getch();

        if (key == 0 || key == 224) {
            key = _getch();

            if (key == 72 && direction != 's')
                direction = 'w';
            else if (key == 80 && direction != 'w')
                direction = 's';
            else if (key == 75 && direction != 'd')
                direction = 'a';
            else if (key == 77 && direction != 'a')
                direction = 'd';
        }
        else {
            char c = (char)tolower(key);

            if (c == 'w' && direction != 's')
                direction = 'w';
            else if (c == 's' && direction != 'w')
                direction = 's';
            else if (c == 'a' && direction != 'd')
                direction = 'a';
            else if (c == 'd' && direction != 'a')
                direction = 'd';
            else if (c == 'x')
                gameOver = true;
        }
    }
}

void logic() {
    Point head = snake[0];

    if (direction == 'w') head.y--;
    if (direction == 's') head.y++;
    if (direction == 'a') head.x--;
    if (direction == 'd') head.x++;

    // Check wall collision
    if (head.x < 0 || head.x >= WIDTH ||
        head.y < 0 || head.y >= HEIGHT) {
        gameOver = true;
        return;
    }

    bool eating = (head.x == food.x && head.y == food.y);

    // Check collision with the snake's body
    int limit = (int)snake.size() - (eating ? 0 : 1);

    for (int i = 0; i < limit; i++) {
        if (head.x == snake[i].x &&
            head.y == snake[i].y) {
            gameOver = true;
            return;
        }
    }

    snake.insert(snake.begin(), head);

    if (eating) {
        score += 10;
        spawnFood();
    }
    else {
        snake.pop_back();
    }
}

int main() {
    setup();

    while (!gameOver) {
        draw();
        input();

        if (!gameOver) {
            logic();
            Sleep(120);
        }
    }

    system("cls");

    cout << "\n\n";
    cout << "==============================\n";
    cout << "         GAME OVER!\n";
    cout << "==============================\n";
    cout << "Final Score: " << score << endl;
    cout << "Thanks for playing!\n\n";

    system("pause");

    return 0;
}
