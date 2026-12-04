#include <iostream>
using namespace std;

int main() {
    const int NUM_ROOMS = 8;
    double totalBill = 0.0;
    int roomsOver3000 = 0;

    for (int room = 1; room <= NUM_ROOMS; room++) {
        int units;
        cout << "Enter units for room " << room << ": ";
        cin >> units;

        while (units < 0) {
            cout << "Error: Units cannot be negative. Enter units for room " << room << " again: ";
            cin >> units;
        }

        double bill = 0.0;
        if (units <= 100) {
            bill = units * 22.0;
        }
        else {
            bill = (100 * 22.0) + ((units - 100) * 30.0);
        }

        cout << "Room " << room << " bill: Rs. " << bill << endl;
        totalBill += bill;

        if (bill > 3000.0) {
            roomsOver3000++;
        }
    }

    cout << "\nTotal bill for all " << NUM_ROOMS << " rooms: Rs. " << totalBill << endl;
    cout << "Rooms with bill exceeding Rs. 3000: " << roomsOver3000 << endl;

    return 0;
}
//task-2
#include <iostream>
using namespace std;

int main() {
    const int DAYS = 7;
    const int TARGET = 10000;
    int totalSteps = 0;
    int targetDays = 0;
    int highestSteps = -1;
    int highestDay = 1;

    for (int day = 1; day <= DAYS; day++) {
        int steps;
        cout << "Enter steps for day " << day << ": ";
        cin >> steps;

        while (steps < 0 || steps > 50000) {
            cout << "Error: Step count must be between 0 and 50000. Enter steps for day " << day << " again: ";
            cin >> steps;
        }

        totalSteps += steps;

        if (steps >= TARGET) {
            targetDays++;
        }

        if (steps > highestSteps) {
            highestSteps = steps;
            highestDay = day;
        }
    }

    double averageSteps = static_cast<double>(totalSteps) / DAYS;

    cout << "\nTotal steps for the week: " << totalSteps << endl;
    cout << "Daily average steps: " << averageSteps << endl;
    cout << "Days reaching target (10000 steps): " << targetDays << endl;
    cout << "Highest step count: " << highestSteps << " on day " << highestDay << endl;

    return 0;
}
//task-3
#include <iostream>
using namespace std;

void displayWelcome() {
    cout << "Welcome to Programming Fundamentals Lab" << endl;
}

int main() {
    displayWelcome();
    return 0;
}
//task-4
#include <iostream>
using namespace std;

void printMultiplicationTable(int num) {
    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << (num * i) << endl;
    }
}

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    printMultiplicationTable(number);

    return 0;
}
//task-5
#include <iostream>
using namespace std;

int findHighest(int m1, int m2, int m3) {
    int highest = m1;
    if (m2 > highest) {
        highest = m2;
    }
    if (m3 > highest) {
        highest = m3;
    }
    return highest;
}

int main() {
    int mark1, mark2, mark3;
    cout << "Enter three marks: ";
    cin >> mark1 >> mark2 >> mark3;

    int highestMark = findHighest(mark1, mark2, mark3);
    cout << "Highest mark = " << highestMark << endl;

    return 0;
}
//task-6
#include <iostream>
using namespace std;

void checkEvenOrOdd() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    if (num % 2 == 0) {
        cout << num << " is Even" << endl;
    }
    else {
        cout << num << " is Odd" << endl;
    }
}

int main() {
    checkEvenOrOdd();
    return 0;
}
//task-7
#include <iostream>
using namespace std;

char getGrade(double percentage) {
    if (percentage >= 80) {
        return 'A';
    }
    else if (percentage >= 70) {
        return 'B';
    }
    else if (percentage >= 60) {
        return 'C';
    }
    else {
        return 'F';
    }
}

int main() {
    double percentage;
    cout << "Enter percentage: ";
    cin >> percentage;

    char grade = getGrade(percentage);
    cout << "Grade = " << grade << endl;

    return 0;
}
//task-8
#include <iostream>
using namespace std;

double calculateArea(double length, double width) {
    double area = length * width;
    return area;
}

double calculatePerimeter(double length, double width) {
    double perimeter = 2 * (length + width);
    return perimeter;
}

int main() {
    double length, width;
    cout << "Enter length and width: ";
    cin >> length >> width;

    double area = calculateArea(length, width);
    double perimeter = calculatePerimeter(length, width);

    cout << "Area = " << area << "  Perimeter = " << perimeter << endl;

    return 0;
}
//task-9
#include <iostream>
using namespace std;

double addNumbers(double a, double b) {
    return a + b;
}

double subtractNumbers(double a, double b) {
    return a - b;
}

double multiplyNumbers(double a, double b) {
    return a * b;
}

double divideNumbers(double a, double b) {
    return a / b;
}

int main() {
    int choice;
    double num1, num2;

    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "Choice: ";
    cin >> choice;

    if (choice < 1 || choice > 4) {
        cout << "Invalid menu choice." << endl;
        return 0;
    }

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    if (choice == 1) {
        cout << "Result = " << addNumbers(num1, num2) << endl;
    }
    else if (choice == 2) {
        cout << "Result = " << subtractNumbers(num1, num2) << endl;
    }
    else if (choice == 3) {
        cout << "Result = " << multiplyNumbers(num1, num2) << endl;
    }
    else if (choice == 4) {
        if (num2 == 0) {
            cout << "Error: Cannot divide by zero." << endl;
        }
        else {
            cout << "Result = " << divideNumbers(num1, num2) << endl;
        }
    }

    return 0;
}
