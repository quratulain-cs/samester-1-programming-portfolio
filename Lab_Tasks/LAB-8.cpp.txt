// ==================== QUESTION 1 ====================
#include <iostream>
using namespace std;

void displayMessage() {
    cout << "Demonstrating local variable scope." << endl;
}

void calculateTotal() {
    int total = 150;
    cout << "Total inside calculateTotal(): " << total << endl;
}

int main() {
    displayMessage();
    calculateTotal();
    return 0;
}

// ==================== QUESTION 2 ====================
#include <iostream>
using namespace std;

int visits = 0;

void increment() {
    visits++;
}

void displayVisits() {
    cout << "Visits = " << visits << endl;
}

void incrementByRef(int& count) {
    count++;
}

void displayByVal(int count) {
    cout << "Visits (passed argument) = " << count << endl;
}

int main() {
    increment();
    increment();
    increment();
    displayVisits();

    int localVisits = 0;
    incrementByRef(localVisits);
    incrementByRef(localVisits);
    incrementByRef(localVisits);
    displayByVal(localVisits);

    return 0;
}

// ==================== QUESTION 3 ====================
#include <iostream>
using namespace std;

const int REGISTRATION_FEE = 500;

int calculateTotalPayable(int courseFee) {
    return courseFee + REGISTRATION_FEE;
}

int main() {
    int courseFee;
    cout << "Enter course fee: ";
    cin >> courseFee;

    int totalPayable = calculateTotalPayable(courseFee);
    cout << "Total payable = Rs. " << totalPayable << endl;

    return 0;
}

// ==================== QUESTION 4 ====================
#include <iostream>
using namespace std;

bool isValidMarks(int marks) {
    return (marks >= 0 && marks <= 100);
}

int main() {
    int marks;
    cout << "Enter marks: ";
    cin >> marks;

    if (isValidMarks(marks)) {
        cout << "Valid marks" << endl;
    }
    else {
        cout << "Invalid marks" << endl;
    }

    return 0;
}

// ==================== QUESTION 5 ====================
#include <iostream>
using namespace std;

bool isPositive(int number) {
    return number > 0;
}

int main() {
    int num;
    int positiveCount = 0;

    for (int i = 1; i <= 5; i++) {
        cout << "Enter integer " << i << ": ";
        cin >> num;
        if (isPositive(num)) {
            positiveCount++;
        }
    }

    cout << "Positive numbers = " << positiveCount << endl;

    return 0;
}

// ==================== QUESTION 6 ====================
#include <iostream>
using namespace std;

void swapValues(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int a, b;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;

    cout << "Before swap: a = " << a << ", b = " << b << endl;
    swapValues(a, b);
    cout << "After swap: a = " << a << ", b = " << b << endl;

    return 0;
}

// ==================== QUESTION 7 ====================
#include <iostream>
using namespace std;

void addBonusByValue(int marks) {
    marks += 5;
}

void addBonusByReference(int& marks) {
    marks += 5;
}

int main() {
    int valueMarks = 70;
    int refMarks = 70;

    addBonusByValue(valueMarks);
    addBonusByReference(refMarks);

    cout << "Marks after addBonusByValue: " << valueMarks << endl;
    cout << "Marks after addBonusByReference: " << refMarks << endl;

    return 0;
}

// ==================== QUESTION 8 ====================
#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.141592653589793;

double calculateArea(double side) {
    return side * side;
}

double calculateArea(double length, double width) {
    return length * width;
}

double calculateArea(double radius, char shape) {
    if (shape == 'c' || shape == 'C') {
        return PI * radius * radius;
    }
    return 0.0;
}

int main() {
    cout << fixed << setprecision(2);
    cout << "Square area (side = 4): " << calculateArea(4.0) << endl;
    cout << "Rectangle area (4 x 6): " << calculateArea(4.0, 6.0) << endl;
    cout << "Circle area (radius = 3): " << calculateArea(3.0, 'c') << endl;

    return 0;
}

// ==================== QUESTION 9 ====================
#include <iostream>
#include <string>
using namespace std;

void displayRecord(int studentId) {
    cout << "Student ID: " << studentId << endl;
}

void displayRecord(string studentName) {
    cout << "Student Name: " << studentName << endl;
}

void displayRecord(int studentId, string studentName) {
    cout << "Student ID: " << studentId << ", Student Name: " << studentName << endl;
}

int main() {
    displayRecord(101);
    displayRecord(string("Ayesha"));
    displayRecord(101, "Ayesha");

    return 0;
}

// ==================== QUESTION 10 ====================
#include <iostream>
using namespace std;

int findMaximum(int a, int b) {
    return (a > b) ? a : b;
}

int findMaximum(int a, int b, int c) {
    int maxVal = a;
    if (b > maxVal) {
        maxVal = b;
    }
    if (c > maxVal) {
        maxVal = c;
    }
    return maxVal;
}

int main() {
    cout << "findMaximum(12, 25) = " << findMaximum(12, 25) << endl;
    cout << "findMaximum(12, 25, 18) = " << findMaximum(12, 25, 18) << endl;

    return 0;
}

// ==================== QUESTION 11 ====================
#include <iostream>
#include <iomanip>
using namespace std;

double calculateDiscount(int price, int percentage) {
    return (price * percentage) / 100.0;
}

double calculateDiscount(double price, double percentage) {
    return (price * percentage) / 100.0;
}

int main() {
    cout << fixed << setprecision(2);
    cout << "Discount (int): " << calculateDiscount(1000, 10) << endl;
    cout << "Discount (double): " << calculateDiscount(1000.0, 12.5) << endl;

    return 0;
}

// ==================== QUESTION 12 ====================
#include <iostream>
using namespace std;

int calculate(int a, int b) {
    return a + b;
}

int calculate(int a, int b, char op) {
    if (op == '*') {
        return a * b;
    }
    return 0;
}

double calculate(double a, double b) {
    return a / b;
}

int main() {
    int choice;
    cout << "1. Addition (int)" << endl;
    cout << "2. Multiplication (int)" << endl;
    cout << "3. Division (double)" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        int x, y;
        cout << "Enter two integers: ";
        cin >> x >> y;
        cout << "Result = " << calculate(x, y) << endl;
    }
    else if (choice == 2) {
        int x, y;
        cout << "Enter two integers: ";
        cin >> x >> y;
        cout << "Result = " << calculate(x, y, '*') << endl;
    }
    else if (choice == 3) {
        double x, y;
        cout << "Enter two numbers: ";
        cin >> x >> y;
        if (y == 0.0) {
            cout << "Error: Division by zero is not allowed." << endl;
        }
        else {
            cout << "Result = " << calculate(x, y) << endl;
        }
    }
    else {
        cout << "Invalid menu choice." << endl;
    }

    return 0;
}

// ==================== QUESTION 13 ====================
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const double REGISTRATION_FEE = 500.0;
int confirmedCount = 0;
double totalFeesCollected = 0.0;

void displayWelcome() {
    cout << "==========================================" << endl;
    cout << "         CITY COLLEGE OF TECHNOLOGY       " << endl;
    cout << "   Welcome to Campus Student Services     " << endl;
    cout << "==========================================" << endl;
}

bool isValidMarks(int marks) {
    return (marks >= 0 && marks <= 100);
}

int calculateTotal(int m1, int m2, int m3) {
    int sum = m1 + m2 + m3;
    return sum;
}

double calculatePercentage(int total) {
    double pct = (total / 300.0) * 100.0;
    return pct;
}

bool isPass(double percentage) {
    return percentage >= 50.0;
}

char getGrade(double percentage) {
    if (percentage >= 80.0) {
        return 'A';
    }
    else if (percentage >= 70.0) {
        return 'B';
    }
    else if (percentage >= 60.0) {
        return 'C';
    }
    else if (percentage >= 50.0) {
        return 'D';
    }
    else {
        return 'F';
    }
}

double calculateFee(int serviceFee) {
    return serviceFee + REGISTRATION_FEE;
}

double calculateFee(double serviceFee, double discountPercentage) {
    double discountAmount = (serviceFee * discountPercentage) / 100.0;
    return (serviceFee - discountAmount) + REGISTRATION_FEE;
}

void updateHighest(int marks, int& highest) {
    if (marks > highest) {
        highest = marks;
    }
}

bool isConfirmed(char answer) {
    return (answer == 'Y' || answer == 'y');
}

void displayReceipt(string name, double totalFee) {
    cout << fixed << setprecision(2);
    cout << "Student: " << name << " | Total Fee: Rs. " << totalFee << endl;
}

void displayReceipt(string name, int id, char grade, double totalFee) {
    cout << fixed << setprecision(2);
    cout << "------------------------------------------" << endl;
    cout << "Student: " << name << "     ID: " << id << endl;
    cout << "Grade: " << grade << "     Total Fee: Rs. " << totalFee << endl;
    cout << "------------------------------------------" << endl;
}

void displayDailySummary(int confirmed, double totalCollected, int highestMark) {
    cout << fixed << setprecision(2);
    cout << endl << "----- DAILY SUMMARY -----" << endl;
    cout << "Confirmed registrations: " << confirmed << endl;
    cout << "Total fees collected: Rs. " << totalCollected << endl;
    cout << "Highest assessment mark: " << highestMark << endl;
}

int main() {
    displayWelcome();

    int highestMark = 0;
    bool firstMark = true;

    for (int studentNum = 1; studentNum <= 5; studentNum++) {
        string name;
        int id;
        int m1, m2, m3;
        int serviceChoice;
        char confirmChar;

        cout << endl << "Processing Student " << studentNum << " of 5" << endl;
        cout << "Enter student name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter student ID: ";
        cin >> id;

        do {
            cout << "Enter Assessment 1 mark (0-100): ";
            cin >> m1;
            if (!isValidMarks(m1)) {
                cout << "Invalid mark. Please enter a value between 0 and 100." << endl;
            }
        } while (!isValidMarks(m1));

        if (firstMark) {
            highestMark = m1;
            firstMark = false;
        }
        else {
            updateHighest(m1, highestMark);
        }

        do {
            cout << "Enter Assessment 2 mark (0-10