#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    int sum, Num, num1, num2, area;
    string name;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter two integer num: ";
    cin >> num1 >> num2;

    cout << "________menu________" << endl;
    cout << "1- sum of two number" << endl;
    cout << "2- the greater number of two numbers" << endl;
    cout << "3- check if the number is even or odd" << endl;
    cout << "4- check the number is positive or negative" << endl;
    cout << "5- check if multiplication of 4" << endl;
    cout << "6- the length of my name" << endl;
    cout << "7- calculate the power of num1 and num2" << endl;
    cout << "8- calculate the square root of num1 and num2" << endl;
    cout << "9- calculate the area of circle with number 1 as their radius" << endl;
    cout << "Enter your choice: ";
    cin >> Num;

    switch (Num) {
    case 1:
        sum = num1 + num2;
        cout << "Sum = " << sum << endl;
        break;

    case 2:
        if (num1 >= num2)
            cout << num1 << " is greater than " << num2 << endl;
        else
            cout << num2 << " is greater than " << num1 << endl;
        break;

    case 3:
        if (num1 % 2 == 0)
            cout << num1 << " is even" << endl;
        else
            cout << num1 << " is odd" << endl;

        if (num2 % 2 == 0)
            cout << num2 << " is even" << endl;
        else
            cout << num2 << " is odd" << endl;
        break;

    case 4:
        if (num1 >= 0)
            cout << num1 << " is positive" << endl;
        else
            cout << num1 << " is negative" << endl;

        if (num2 >= 0)
            cout << num2 << " is positive" << endl;
        else
            cout << num2 << " is negative" << endl;
        break;

    case 5:
        if (num1 % 4 == 0)
            cout << num1 << " is multiplication of 4" << endl;
        else
            cout << num1 << " is not multiplication of 4" << endl;

        if (num2 % 4 == 0)
            cout << num2 << " is multiplication of 4" << endl;
        else
            cout << num2 << " is not multiplication of 4" << endl;
        break;

    case 6:
        cout << "Length of my name is: " << name.length() << endl;
        break;

    case 7:
        cout << num1 << " to the power of " << num2 << " = " << pow(num1, num2) << endl;
        break;

    case 8:
        cout << "Square root of " << num1 << " = " << sqrt(num1) << endl;
        cout << "Square root of " << num2 << " = " << sqrt(num2) << endl;
        break;

    case 9:
        area = 3.14 * pow(num1, 2);
        cout << "The area of circle = " << area << endl;
        break;

    default:
        cout << "Incorrect choice" << endl;
        break;
    }

    system("PAUSE");
    return 0;
}