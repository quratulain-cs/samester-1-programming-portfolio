#include <iostream>
using namespace std;

int main() {
    int num1;
    double num2;

    cout << "Enter an integer: ";
    cin >> num1;
    cout << "Enter a double: ";
    cin >> num2;

    int intNum2 = static_cast<int>(num2);
    if (intNum2 != 0) {
        cout << "Dividing two ints (" << num1 << " / " << intNum2 << "): " << (num1 / intNum2) << endl;
    }
    else {
        cout << "Cannot divide two ints because integer part of second number is 0." << endl;
    }

    if (num2 != 0.0) {
        cout << "Dividing int by double (" << num1 << " / " << num2 << "): " << (num1 / num2) << endl;
    }
    else {
        cout << "Cannot divide by zero." << endl;
    }

    return 0;
}
//task-2
#include <iostream>
using namespace std;

int main() {
    unsigned short value = 0;
    value = value - 1;

    cout << "Result after subtracting 1 from 0: " << value << endl;

    return 0;
}
//task-3
#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter first integer: ";
    cin >> a;
    cout << "Enter second integer: ";
    cin >> b;

    if (b != 0) {
        double result = static_cast<double>(a) / b;
        cout << "Result: " << result << endl;
    }
    else {
        cout << "Division by zero is not allowed." << endl;
    }

    return 0;
}
//task-4
#include <iostream>
#include <string>
using namespace std;

int main() {
    string fullName;

    cout << "Enter your full name: ";
    getline(cin, fullName);

    cout << "Press Enter to continue...";
    cin.get();

    cout << "Hello, " << fullName << "! Welcome." << endl;

    return 0;
}
//task-5
#include <iostream>
#include <string>
using namespace std;

int main() {
    string firstName = "Ali";
    string lastName = "Khan";
    string fullName = firstName + " " + lastName;

    cout << "Full Name: " << fullName << endl;
    cout << "Length: " << fullName.length() << endl;

    return 0;
}
//task-6
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double radius;
    const double PI = 3.141592653589793;

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    double area = PI * pow(radius, 2);
    double radiusSqrt = sqrt(radius);

    cout << "Area of circle: " << area << endl;
    cout << "Square root of radius: " << radiusSqrt << endl;

    return 0;
}
//task-7
#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    bool isEven = (number % 2 == 0);

    if (isEven) {
        cout << number << " is even." << endl;
    }
    else {
        cout << number << " is odd." << endl;
    }

    return 0;
}
//task-8
#include <iostream>
using namespace std;

int main() {
    double a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a >= b && a >= c) {
        cout << "Largest number: " << a << endl;
    }
    else if ((b >= a && b >= c) || (b > c && b > a)) {
        cout << "Largest number: " << b << endl;
    }
    else {
        cout << "Largest number: " << c << endl;
    }

    return 0;
}
//task-9
#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter your age: ";
    cin >> age;

    if (age >= 18 && age <= 120) {
        cout << "Eligible to vote" << endl;
    }
    else {
        cout << "Not eligible" << endl;
    }

    return 0;
}
//task-10
#include <iostream>
using namespace std;

int main() {
    int choice;
    double marks;
    bool isRunning = true;
    bool isValidInput = false;

    while (isRunning) {
        cout << "\n1. Enter marks and get grade\n";
        cout << "2. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter marks (0-100): ";
            cin >> marks;

            isValidInput = (marks >= 0.0 && marks <= 100.0);

            if (isValidInput && marks >= 90.0) {
                cout << "Grade: A" << endl;
            }
            else if (isValidInput && marks >= 80.0) {
                cout << "Grade: B" << endl;
            }
            else if (isValidInput && marks >= 70.0) {
                cout << "Grade: C" << endl;
            }
            else if (isValidInput && marks >= 60.0) {
                cout << "Grade: D" << endl;
            }
            else if (isValidInput && marks >= 50.0) {
                cout << "Grade: E" << endl;
            }
            else if (isValidInput && marks >= 0.0) {
                cout << "Grade: F" << endl;
            }
            else {
                cout << "Error: Marks must be between 0 and 100." << endl;
            }
        }
        else if (choice == 2 || choice < 0) {
            isRunning = false;
        }
        else {
            cout << "Invalid menu choice." << endl;
        }
    }

    return 0;
}
