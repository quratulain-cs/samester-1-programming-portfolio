// QURAT UL AIN_HIRA AWAIS_TRIP PLAN-COMPONENT 2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
using namespace std;

const int MAX_TRAVELLERS = 10;
const int MAX_DAYS = 30;

void menu();
void destinations();
void planTrip();

int input(int min, int max);
int getBudget();

string getName(int choice);
int getRoomRate(int choice);
int getTravelRate(int choice);
int getFoodRate(int choice);

string activities();

int roomCost(int travellers, int days, int rate);
int travelCost(int travellers, int rate);
int foodCost(int travellers, int days, int rate);
int activityCost(int travellers, string selected);

void showResult(string place, int travellers, int days,
    string selected, int room, int travel,
    int food, int activity, int total, int budget);


// Main menu
void menu()
{
    cout << " SMART TRAVEL PLANNER\n";
    cout << "1. Plan a Trip\n";
    cout << "2. View Destinations\n";
    cout << "3. Exit\n";
}


// Show destinations
void destinations()
{
    cout << " DESTINATIONS\n";

    cout << "\n1. Murree\n";
    cout << "Room: 9000\nTravel: 4000\nFood: 3000\n";

    cout << "\n2. Hunza\n";
    cout << "Room: 12000\nTravel: 15000\nFood: 3000\n";

    cout << "\n3. Swat\n";
    cout << "Room: 8000\nTravel: 6000\nFood: 2000\n";

    cout << "\n4. Naran\n";
    cout << "Room: 10000\nTravel: 8000\nFood: 2500\n";
}


// Take valid input
int input(int min, int max)
{
    int value;

    while (true)
    {
        cin >> value;

        if (value >= min && value <= max)
        {
            return value;
        }
        else
        {
            cout << "Invalid choice! Enter again: ";
        }
    }
}


// Take budget
int getBudget()
{
    int budget;

    cout << "Enter your budget in PKR: ";
    cin >> budget;

    while (budget <= 0)
    {
        cout << "Invalid budget! Enter again: ";
        cin >> budget;
    }

    return budget;
}


// Get destination name
string getName(int choice)
{
    switch (choice)
    {
    case 1:
        return "Murree";
    case 2:
        return "Hunza";
    case 3:
        return "Swat";
    case 4:
        return "Naran";
    }

    return "";
}


// Get room rate
int getRoomRate(int choice)
{
    switch (choice)
    {
    case 1:
        return 9000;
    case 2:
        return 12000;
    case 3:
        return 8000;
    case 4:
        return 10000;
    }

    return 0;
}


// Get travel rate
int getTravelRate(int choice)
{
    switch (choice)
    {
    case 1:
        return 4000;
    case 2:
        return 15000;
    case 3:
        return 6000;
    case 4:
        return 8000;
    }

    return 0;
}


// Get food rate
int getFoodRate(int choice)
{
    switch (choice)
    {
    case 1:
        return 3000;
    case 2:
        return 3000;
    case 3:
        return 2000;
    case 4:
        return 2500;
    }

    return 0;
}


// Calculate room cost
int roomCost(int travellers, int days, int rate)
{
    int rooms = (travellers + 1) / 2;
    int nights = days - 1;

    return rooms * nights * rate;
}


// Calculate travel cost
int travelCost(int travellers, int rate)
{
    return travellers * rate;
}


// Calculate food cost
int foodCost(int travellers, int days, int rate)
{
    return travellers * days * rate;
}


// Select activities
string activities()
{
    int choice;
    string selected = "";

    bool a = false;
    bool b = false;
    bool c = false;
    bool d = false;
    bool e = false;

    while (true)
    {
        cout << " ACTIVITIES \n";
        cout << "1. Sightseeing - 600\n";
        cout << "2. Hiking - 1200\n";
        cout << "3. Boating - 1100\n";
        cout << "4. Museum - 350\n";
        cout << "5. Adventure - 1800\n";
        cout << "0. Finish\n";

        cout << "Enter your choice: ";
        choice = input(0, 5);

        if (choice == 0)
        {
            break;
        }

        switch (choice)
        {
        case 1:
            if (a == false)
            {
                selected += "Sightseeing, ";
                a = true;
            }
            else
                cout << "Already selected!\n";
            break;

        case 2:
            if (b == false)
            {
                selected += "Hiking, ";
                b = true;
            }
            else
                cout << "Already selected!\n";
            break;

        case 3:
            if (c == false)
            {
                selected += "Boating, ";
                c = true;
            }
            else
                cout << "Already selected!\n";
            break;

        case 4:
            if (d == false)
            {
                selected += "Museum, ";
                d = true;
            }
            else
                cout << "Already selected!\n";
            break;

        case 5:
            if (e == false)
            {
                selected += "Adventure, ";
                e = true;
            }
            else
                cout << "Already selected!\n";
            break;
        }
    }

    if (selected == "")
    {
        return "None";
    }

    selected.erase(selected.length() - 2);

    return selected;
}


// Calculate activity cost
int activityCost(int travellers, string selected)
{
    int price = 0;

    if (selected.find("Sightseeing") != string::npos)
        price += 600;

    if (selected.find("Hiking") != string::npos)
        price += 1200;

    if (selected.find("Boating") != string::npos)
        price += 1100;

    if (selected.find("Museum") != string::npos)
        price += 350;

    if (selected.find("Adventure") != string::npos)
        price += 1800;

    return travellers * price;
}


// Display final result
void showResult(string place, int travellers, int days,
    string selected, int room, int travel,
    int food, int activity, int total, int budget)
{
    cout << " TRIP SUMMARY\n";

    cout << "Destination: " << place << endl;
    cout << "Travellers: " << travellers << endl;
    cout << "Days: " << days << endl;
    cout << "Activities: " << selected << endl;

    cout << " TOTAL EXPENSES\n";

    cout << "Accommodation: PKR " << room << endl;
    cout << "Transport: PKR " << travel << endl;
    cout << "Food: PKR " << food << endl;
    cout << "Activities: PKR " << activity << endl;

    cout << "Total Cost: PKR " << total << endl;
    cout << "Budget: PKR " << budget << endl;

    if (total <= budget)
    {
        cout << "\nWithin Budget!\n";
        cout << "Remaining: PKR " << budget - total << endl;
    }
    else
    {
        cout << "\nOver Budget!\n";
        cout << "Extra Amount: PKR " << total - budget << endl;
    }
}


// Plan trip
void planTrip()
{
    int choice, travellers, days, budget;
    int room, travel, food, activity, total;

    string place, selected;

    destinations();

    cout << "\nSelect destination (1-4): ";
    choice = input(1, 4);

    place = getName(choice);

    cout << "Enter number of travellers (1-10): ";
    travellers = input(1, MAX_TRAVELLERS);

    cout << "Enter number of days (1-30): ";
    days = input(1, MAX_DAYS);

    selected = activities();

    budget = getBudget();

    room = roomCost(travellers, days, getRoomRate(choice));
    travel = travelCost(travellers, getTravelRate(choice));
    food = foodCost(travellers, days, getFoodRate(choice));
    activity = activityCost(travellers, selected);

    total = room + travel + food + activity;

    showResult(place, travellers, days, selected,
        room, travel, food, activity, total, budget);
}


// Main function
int main()
{
    int choice;

    do
    {
        menu();

        cout << "Enter your choice: ";
        choice = input(1, 3);

        if (choice == 1)
        {
            planTrip();
        }
        else if (choice == 2)
        {
            destinations();
        }
        else if (choice == 3)
        {
            cout << "\nThank you for using Smart Travel Planner!\n";
        }

    } while (choice != 3);

    return 0;
}