#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string name;
    int age; aura = 0;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

        if (ch == 'n') aura += 100000000000;
        if (ch == 'i') aura += 100;
        if (ch == 'y') aura += 100;
        if (ch == 't') aura += 100;
        if (ch == 'm') aura += 100;
        if (ch == 'g') aura += 100;
        if (ch == 'a') aura += 100;
        if (ch == 'e') aura += 100;
        if(ch == 'u') aura += 100;

        if (ch == 's') aura -= 10000;   // S gives negative aura
        if(ch == 'd') aura -= 10000;

    }

    // Age bonus
    if (age == 18 )
        aura += 50;
    else
        aura -= 10000000;

    cout << "\nFinal Aura = " << aura << endl;

    if (aura > 0)
        cout << "Positive Aura 😎";
    else if (aura < 0)
        cout << "Negative Aura 💀";
    else
        cout << "zero Aura 😐";

    return 0;
}
