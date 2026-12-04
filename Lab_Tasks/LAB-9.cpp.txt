// ==================== FUNCTION OVERLOADING - QUESTION 1 ====================
#include <iostream>
#include <iomanip>
using namespace std;

int calculateBill(int itemPrice, int deliveryFee) {
    return itemPrice + deliveryFee;
}

int calculateBill(int itemPrice, int deliveryFee, int taxPercentage) {
    int subtotal = itemPrice + deliveryFee;
    int taxAmount = (subtotal * taxPercentage) / 100;
    return subtotal + taxAmount;
}

double calculateBill(double subtotal, char orderType) {
    double deliveryCharge = 0.0;
    if (orderType == 'P' || orderType == 'p') {
        deliveryCharge = 250.0;
    }
    else if (orderType == 'R' || orderType == 'r') {
        deliveryCharge = 100.0;
    }
    return subtotal + deliveryCharge;
}

int main() {
    cout << fixed << setprecision(2);
    cout << "Standard Bill (800, 100): " << calculateBill(800, 100) << endl;
    cout << "Taxed Bill (800, 100, 5%): " << calculateBill(800, 100, 5) << endl;
    cout << "Premium Order Bill (800.0, 'P'): " << calculateBill(800.0, 'P') << endl;
    cout << "Regular Order Bill (800.0, 'R'): " << calculateBill(800.0, 'R') << endl;

    return 0;
}

// ==================== ARRAYS - QUESTION 1 ====================
#include <iostream>
#include <iomanip>
using namespace std;

const int NUM_STUDENTS = 6;

int main() {
    int marks[NUM_STUDENTS];

    cout << "Enter marks for " << NUM_STUDENTS << " students: ";
    for (int i = 0; i < NUM_STUDENTS; i++) {
        cin >> marks[i];
    }

    cout << "Student Marks: ";
    for (int i = 0; i < NUM_STUDENTS; i++) {
        cout << marks[i];
        if (i < NUM_STUDENTS - 1) {
            cout << " ";
        }
    }
    cout << endl;

    for (int i = 0; i < NUM_STUDENTS; i++) {
        cout << "Student " << (i + 1) << ": " << marks[i] << endl;
    }

    int total = 0;
    int highest = marks[0];
    int lowest = marks[0];

    for (int i = 0; i < NUM_STUDENTS; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    double average = static_cast<double>(total) / NUM_STUDENTS;

    cout << fixed << setprecision(2);
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}

// ==================== ARRAYS - QUESTION 2 ====================
#include <iostream>
#include <iomanip>
using namespace std;

const int NUM_EMPLOYEES = 5;

int main() {
    int hours[NUM_EMPLOYEES];
    double payRate[NUM_EMPLOYEES];
    double grossPay[NUM_EMPLOYEES];

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        cout << "Enter working hours and hourly pay rate for Employee " << (i + 1) << ": ";
        cin >> hours[i] >> payRate[i];
        grossPay[i] = hours[i] * payRate[i];
    }

    double totalPayroll = 0.0;
    double maxGrossPay = grossPay[0];
    int topEmployee = 1;

    cout << fixed << setprecision(2);
    cout << "Employee Payroll:" << endl;

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        cout << "Employee " << (i + 1)
            << ": Hours = " << hours[i]
            << ", Rate = " << payRate[i]
            << ", Gross Pay = " << grossPay[i] << endl;

        totalPayroll += grossPay[i];

        if (grossPay[i] > maxGrossPay) {
            maxGrossPay = grossPay[i];
            topEmployee = i + 1;
        }
    }

    cout << "Total Payroll = " << totalPayroll << endl;
    cout << "Highest Gross Pay: Employee " << topEmployee << " (" << maxGrossPay << ")" << endl;

    return 0;
}

// ==================== ARRAYS - QUESTION 3 ====================
#include <iostream>
#include <iomanip>
using namespace std;

const int NUM_SCORES = 5;

void getScores(int scores[], int size) {
    cout << "Enter " << size << " test scores: ";
    for (int i = 0; i < size; i++) {
        cin >> scores[i];
    }
}

void displayScores(const int scores[], int size) {
    cout << "Entered Scores: ";
    for (int i = 0; i < size; i++) {
        cout << scores[i];
        if (i < size - 1) {
            cout << " ";
        }
    }
    cout << endl;
}

int calculateTotal(const int scores[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += scores[i];
    }
    return total;
}

int findLowest(const int scores[], int size) {
    int lowest = scores[0];
    for (int i = 1; i < size; i++) {
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
    return lowest;
}

int main() {
    int scores[NUM_SCORES];

    getScores(scores, NUM_SCORES);
    displayScores(scores, NUM_SCORES);

    int totalScore = calculateTotal(scores, NUM_SCORES);
    double averageScore = static_cast<double>(totalScore) / NUM_SCORES;
    int lowestScore = findLowest(scores, NUM_SCORES);

    cout << fixed << setprecision(2);
    cout << "Total Score: " << totalScore << endl;
    cout << "Average Score: " << averageScore << endl;
    cout << "Lowest Score: " << lowestScore << endl;

    return 0;
}