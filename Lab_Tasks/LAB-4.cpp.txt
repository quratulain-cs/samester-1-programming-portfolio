#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {
        cout << i << endl;
    }
    return 0;
}

//task-2


#include <iostream>
using namespace std;

int main() {
    for (int i = 10; i >= 1; i--) {
        cout << i << endl;
    }
    return 0;
}


//task-3
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i > 5) {
            cout << i << endl;
        }
    }
    return 0;
}

//task-4
#include <iostream>
using namespace std;

int main() {
    for (int i = -5; i <= 5; i++) {
        if (i > 0) {
            cout << i << " is positive" << endl;
        }
        else if (i < 0) {
            cout << i << " is negative" << endl;
        }
        else {
            cout << i << " is zero" << endl;
        }
    }
    return 0;
}
//task-5
#include <iostream>
using namespace std;

int main() {
    float marks;

    for (int i = 1; i <= 5; i++) {
        cout << "Enter marks for student " << i << ": ";
        cin >> marks;

        if (marks >= 90) {
            cout << "Grade: A" << endl;
        }
        else if (marks >= 80) {
            cout << "Grade: B" << endl;
        }
        else if (marks >= 70) {
            cout << "Grade: C" << endl;
        }
        else if (marks >= 60) {
            cout << "Grade: D" << endl;
        }
        else {
            cout << "Grade: F" << endl;
        }
    }

    return 0;
}
//task-6
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 20; i++) {
        if (i > 10) {
            if (i < 16) {
                cout << i << endl;
            }
        }
    }
    return 0;
}
//task-7
#include <iostream>
using namespace std;

int main() {
    int total = 0;

    for (int i = 1; i <= 5; i++) {
        total += i;
    }

    cout << "Sum: " << total << endl;
    return 0;
}
//task-8
#include <iostream>
using namespace std;

int main() {
    int total = 0;

    for (int i = 1; i <= 20; i++) {
        total += i;

        if (i % 2 == 0) {
            cout << i << " is even | Running total: " << total << endl;
        }
        else {
            cout << i << " is odd  | Running total: " << total << endl;
        }
    }

    return 0;
}
