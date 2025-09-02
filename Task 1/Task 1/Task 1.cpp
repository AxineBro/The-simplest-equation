#include <iostream>
#include <string>
#include <cmath>
#include <limits>

using namespace std;

double inputNumber(string str, bool isInteger) {
    double number;
    while (true) {
        cout << str;
        cin >> number;
        if (cin.fail() || cin.peek() != '\n') {
            cout << "ERROR: INCORRECT DATA ENTERED" << endl;
            cout << "Please try again" << endl << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        if (isInteger && fabs(number - round(number)) > 1e-10) {
            cout << "ERROR: YOU NEED TO ENTER AN INTEGER" << endl;
            cout << "Please try again" << endl << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        return number;
    }
}

int main() {
    double x = inputNumber("Enter x: ", false);

    cout << "Select f(x):" << endl;
    cout << "1. x^2" << endl;
    cout << "2. e^x" << endl;
    cout << "3. sin(x)" << endl;

    int choice;
    double f_x;
    bool validChoice = false;

    while (!validChoice) {
        choice = inputNumber("Your choice: ", true);
        switch (choice) {
        case 1:
            f_x = pow(x, 2);
            validChoice = true;
            break;
        case 2:
            f_x = exp(x);
            validChoice = true;
            break;
        case 3:
            f_x = sin(x);
            validChoice = true;
            break;
        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    double result;
    if (x > 0) {
        result = 4 * tan(f_x) + cbrt(3 * x);
    }
    else {
        double temp = tan(pow(f_x, 3));
        if (temp == 0 || isnan(temp) || isinf(temp)) {
            cout << "Error: Division by zero!" << endl;
            return 1;
        }
        result = 1 / temp;
    }

    cout << "Result: " << result << endl;
    return 0;
}