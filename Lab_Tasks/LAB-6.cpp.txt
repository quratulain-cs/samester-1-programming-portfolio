#include <iostream>
#include <string>
using namespace std;

int main() {
    double marks;
    cout << "Enter marks: ";
    cin >> marks;

    string result = (marks >= 50) ? "Pass" : "Fail";
    cout << result << endl;

    return 0;
}


//task-2
#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter two integers: ";
    cin >> num1 >> num2;

    int larger = (num1 > num2) ? num1 : num2;
    cout << "Larger: " << larger << endl;

    return 0;
}
//task-3
#include <iostream>
using namespace std;

int main() {
    const double RATE = 75.0;
    const int MIN_HOURS = 3;
    int hours;

    cout << "Enter hours worked: ";
    cin >> hours;

    int billableHours = (hours < MIN_HOURS) ? MIN_HOURS : hours;
    double charges = billableHours * RATE;

    cout << "Charges: $" << charges << endl;

    return 0;
}
//task-4
#include <iostream>
using namespace std;

int main() {
    int day;
    cout << "Enter day number (1-7): ";
    cin >> day;

    switch (day) {
    case 1:
        cout << "Monday" << endl;
        break;
    case 2:
        cout << "Tuesday" << endl;
        break;
    case 3:
        cout << "Wednesday" << endl;
        break;
    case 4:
        cout << "Thursday" << endl;
        break;
    case 5:
        cout << "Friday" << endl;
        break;
    case 6:
        cout << "Saturday" << endl;
        break;
    case 7:
        cout << "Sunday" << endl;
        break;
    default:
        cout << "Invalid day number" << endl;
        break;
    }

    return 0;
}
//task-5
#include <iostream>
using namespace std;

int main() {
    char op;
    double num1, num2;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    switch (op) {
    case '+':
        cout << "Result: " << (num1 + num2) << endl;
        break;
    case '-':
        cout << "Result: " << (num1 - num2) << endl;
        break;
    case '*':
        cout << "Result: " << (num1 * num2) << endl;
        break;
    case '/':
        if (num2 != 0) {
            cout << "Result: " << (num1 / num2) << endl;
        }
        else {
            cout << "Error: Division by zero" << endl;
        }
        break;
    default:
        cout << "Invalid operator" << endl;
        break;
    }

    return 0;
}
//task-6
#include <iostream>
using namespace std;

int main() {
    int i = 1;
    while (i <= 10) {
        cout << i << endl;
        i++;
    }

    int j = 10;
    while (j >= 1) {
        cout << j << endl;
        j--;
    }

    return 0;
}
//task-7
#include <iostream>
using namespace std;

int main() {
    int count = 1;
    while (count <= 7) {
        cout << "Welcome to C++" << endl;
        count++;
    }

    cout << "Finished!" << endl;

    return 0;
}
//task-8
#include <iostream>
using namespace std;

int main() {
    int score;
    cout << "Enter a test score (0 to 100): ";
    cin >> score;

    while (score < 0 || score > 100) {
        cout << "Invalid score. Please enter a value between 0 and 100: ";
        cin >> score;
    }

    cout << "Accepted score: " << score << endl;

    return 0;
}
//task-9
#include <iostream>
using namespace std;

int main() {
    int model;
    cout << "Enter TV model (100, 200, or 300): ";
    cin >> model;

    while (model != 100 && model != 200 && model != 300) {
        cout << "Invalid model. Enter 100, 200, or 300: ";
        cin >> model;
    }

    switch (model) {
    case 300:
        cout << "Picture-in-picture" << endl;
    case 200:
        cout << "Stereo sound" << endl;
    case 100:
        cout << "Remote control" << endl;
        break;
    }

    return 0;
}
