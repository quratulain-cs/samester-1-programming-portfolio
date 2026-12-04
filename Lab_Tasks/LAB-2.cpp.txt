// LAB-2.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
using namespace std;

int main() {
    float marks;

    cout << "Enter marks: ";
    cin >> marks;

    if (marks >= 50) {
        cout << "Result: Pass" << endl;

        if (marks >= 70) {
            cout << "Good" << endl;
        }
        else {
            cout << "Keep practicing" << endl;
        }
    }
    else {
        cout << "Result: Fail" << endl;
    }

    return 0;
}
