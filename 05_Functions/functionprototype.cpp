#include <iostream>//function prototype it is
using namespace std;

// Function prototype
int sum(int a, int b);

int main()
{
    int num1, num2;

    cout << "Enter the value of first number: ";
    cin >> num1;

    cout << "Enter the value of second number: ";
    cin >> num2;

    cout << "The sum is: " << sum(num1, num2);

    return 0;
}

// Function definition
int sum(int a, int b)
{
    int c = a + b;
    return c;
}