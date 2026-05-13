#include<iostream>

using namespace std;

int main() {

    int num1, num2;
    char oper;

    cout << "Enter num1 : ";
    cin >> num1;

    cout << "Enter num2 : ";
    cin >> num2;

    cout << "Select Operator [ + , - , * , / , % ] : ";
    cin >> oper;

    switch(oper) {

        case '+':
            cout << "The sum of " << num1 << " + " << num2
                 << " = " << num1 + num2;
            break;

        case '-':
            cout << "The subtraction of " << num1 << " - " << num2
                 << " = " << num1 - num2;
            break;

        case '*':
            cout << "The multiplication of " << num1 << " * " << num2
                 << " = " << num1 * num2;
            break;

        case '/':

            if(num2 != 0) {

                cout << "The division of " << num1 << " / " << num2
                     << " = " << num1 / num2;

            }
            else {

                cout << "Division by zero is not allowed.";

            }

            break;

        case '%':

            if(num2 != 0) {

                cout << "The modulus of " << num1 << " % " << num2
                     << " = " << num1 % num2;

            }
            else {

                cout << "Modulus by zero is not allowed.";

            }

            break;

        default:
            cout << "Invalid operator!";
    }

    return 0;
}
