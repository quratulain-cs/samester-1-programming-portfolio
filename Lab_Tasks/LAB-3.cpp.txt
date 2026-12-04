//task-1
 #include <iostream>
using namespace std;

int main() {
    double pounds = 140.0;
    double stones = pounds / 14.0;
    double kilograms = stones * 6.35;

    cout << "Weight in pounds   : " << pounds << " lbs" << endl;
    cout << "Weight in stones   : " << stones << " st" << endl;
    cout << "Weight in kilograms: " << kilograms << " kg" << endl;

    return 0;
}

//task-2
#include <iostream>
using namespace std;

int main() {
    double strawberries = 400.0; 
    double sugar = strawberries;   
    double lemonJuice = (strawberries / 100.0) * 5.0; 

    double totalJam = strawberries + sugar + lemonJuice;

    double strawberryCal = (strawberries / 100.0) * 36.0;
    double sugarCal = (sugar / 100.0) * 40.0;
    double lemonCal = (lemonJuice / 100.0) * 32.0;
    double totalCalories = strawberryCal + sugarCal + lemonCal;

    cout << "Total amount of jam: " << totalJam << " g" << endl;
    cout << "Total kilocalories : " << totalCalories << " kcal" << endl;

    return 0;
}

//task-3
#include <iostream>
using namespace std;

int main() {
    cout << "Size of char  : " << sizeof(char) << " bytes" << endl;
    cout << "Size of int   : " << sizeof(int) << " bytes" << endl;
    cout << "Size of float : " << sizeof(float) << " bytes" << endl;
    cout << "Size of double: " << sizeof(double) << " bytes" << endl;

    return 0;
}

//task-4
#include <iostream>
using namespace std;

int main() {
    double height = 6.0;
    double length = 100.0;
    double coverage = 340.0; 
    int coats = 2;

    double totalArea = height * length * coats;
    double gallonsNeeded = totalArea / coverage;

    cout << "Total area to paint: " << totalArea << " sq ft" << endl;
    cout << "Gallons needed     : " << gallonsNeeded << " gallons" << endl;

    return 0;
}

//task-5
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Ali";
    int age = 19;
    char initial = 'A';
    double weight = 62.5; 

    int ageInMonths = age * 12;

    cout << " Student Information \n";
    cout << "Name     : " << name << endl;
    cout << "Initial    : " << initial << endl;
    cout << "Age     : " << age << " years" << endl;
    cout << "Weight    : " << weight << " kg" << endl;
    cout << "Age in Months: " << ageInMonths << " months\n";

    return 0;
}