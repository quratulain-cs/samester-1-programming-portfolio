// QURAT UL AIN_HIRA AWAIS_TravelPlanner_Phase2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

// Array sizes
const int NUM_DESTINATIONS = 4;
const int NUM_ACTIVITIES = 5;

void menu();
void destinations(const string names[], const int roomRates[],
    const int travelRates[], const int foodRates[], int size);
void planTrip(const string destinationNames[], const int accommodationRate[],
    const int transportRate[], const int foodRate[],
    const string activityNames[],
    const int activityPrice[][NUM_ACTIVITIES], bool selected[]);
void lookUpActivityCost(const string destinationNames[],
    const string activityNames[],
    const int activityPrice[][NUM_ACTIVITIES]);

int input(int min, int max);
int getBudget();
int linearSearch(const string list[], int size, string key);
string withCommas(int amount);

string getName(const string names[], int choice);
int getRoomRate(const int rates[], int choice);
int getTravelRate(const int rates[], int choice);
int getFoodRate(const int rates[], int choice);

string activities(const string names[], const int prices[], bool selected[],
    int size);

int roomCost(int travellers, int days, int rate);
int travelCost(int travellers, int rate);
int foodCost(int travellers, int days, int rate);
int activityCost(int travellers, const int prices[], const bool selected[],
    int size);

void showResult(string place, int travellers, int days,
    string chosenList, int room, int travel,
    int food, int activity, int total, int budget);


// Main menu
void menu()
{
    cout << "\n===== SMART TRAVEL PLANNER =====\n";
    cout << "1. Plan a Trip\n";
    cout << "2. View Destinations\n";
    cout << "3. Look Up Activity Cost\n";
    cout << "4. Exit\n";
}


// Show destinations with their rates
void destinations(const string names[], const int roomRates[],
    const int travelRates[], const int foodRates[], int size)
{
    cout << "\n===== DESTINATIONS =====\n";

    for (int i = 0; i < size; i++)
    {
        cout << "\n" << i + 1 << ". " << names[i] << "\n";
        cout << "Room: " << withCommas(roomRates[i]) << "\n";
        cout << "Travel: " << withCommas(travelRates[i]) << "\n";
        cout << "Food: " << withCommas(foodRates[i]) << "\n";
    }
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

        cout << "Invalid choice! Enter again: ";
    }
}


// Take budget (must be more than 0)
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


// Linear search: returns the index of key, or -1 if not found
int linearSearch(const string list[], int size, string key)
{
    for (int i = 0; i < size; i++)
    {
        if (list[i] == key)
        {
            return i;
        }
    }

    return -1;
}


// Add commas to an amount, so 1500 shows as 1,500
string withCommas(int amount)
{
    string text = to_string(amount);

    int length = text.length();

    for (int i = length - 3; i > 0; i -= 3)
    {
        text.insert(i, ",");
    }

    return text;
}


// Get destination name (menu starts at 1, array at 0)
string getName(const string names[], int choice)
{
    return names[choice - 1];
}


// Get room rate
int getRoomRate(const int rates[], int choice)
{
    return rates[choice - 1];
}


// Get travel rate
int getTravelRate(const int rates[], int choice)
{
    return rates[choice - 1];
}


// Get food rate
int getFoodRate(const int rates[], int choice)
{
    return rates[choice - 1];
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


// Select activities and return their names
string activities(const string names[], const int prices[], bool selected[],
    int size)
{
    int choice;
    string chosenList = "";

    // Reset choices from the last trip
    for (int i = 0; i < size; i++)
    {
        selected[i] = false;
    }

    while (true)
    {
        cout << "\n===== ACTIVITIES =====\n";

        for (int i = 0; i < size; i++)
        {
            cout << i + 1 << ". " << names[i] << " - "
                << withCommas(prices[i]) << "\n";
        }

        cout << "0. Finish\n";
        cout << "Enter your choice: ";
        choice = input(0, size);

        if (choice == 0)
        {
            break;
        }

        int index = choice - 1;

        if (selected[index])
        {
            cout << "Already added!\n";
        }
        else
        {
            selected[index] = true;
            chosenList += names[index] + ", ";
        }
    }

    if (chosenList == "")
    {
        return "None";
    }

    chosenList.erase(chosenList.length() - 2);

    return chosenList;
}


// Calculate activity cost using the prices of one destination
int activityCost(int travellers, const int prices[], const bool selected[],
    int size)
{
    int price = 0;

    for (int i = 0; i < size; i++)
    {
        if (selected[i])
        {
            price += prices[i];
        }
    }

    return travellers * price;
}


// Display final result
void showResult(string place, int travellers, int days,
    string chosenList, int room, int travel,
    int food, int activity, int total, int budget)
{
    cout << "\n===== TRIP SUMMARY =====\n";

    cout << "Destination: " << place << endl;
    cout << "Travellers: " << travellers << endl;
    cout << "Days: " << days << endl;
    cout << "Activities: " << chosenList << endl;

    cout << "\n===== TOTAL EXPENSES =====\n";

    cout << "Accommodation: PKR " << withCommas(room) << endl;
    cout << "Transport: PKR " << withCommas(travel) << endl;
    cout << "Food: PKR " << withCommas(food) << endl;
    cout << "Activities: PKR " << withCommas(activity) << endl;

    cout << "Total Cost: PKR " << withCommas(total) << endl;
    cout << "Budget: PKR " << withCommas(budget) << endl;

    if (total <= budget)
    {
        cout << "\nWITHIN BUDGET - remaining PKR "
            << withCommas(budget - total) << endl;
    }
    else
    {
        cout << "\nOVER BUDGET - exceeded by PKR "
            << withCommas(total - budget) << endl;
    }
}


// Plan a trip
void planTrip(const string destinationNames[], const int accommodationRate[],
    const int transportRate[], const int foodRate[],
    const string activityNames[],
    const int activityPrice[][NUM_ACTIVITIES], bool selected[])
{
    const int MAX_TRAVELLERS = 10;
    const int MAX_DAYS = 30;

    int choice, travellers, days, budget;
    int room, travel, food, activity, total;

    string place, chosenList;

    destinations(destinationNames, accommodationRate, transportRate,
        foodRate, NUM_DESTINATIONS);

    cout << "\nSelect destination (1-4): ";
    choice = input(1, NUM_DESTINATIONS);

    place = getName(destinationNames, choice);

    cout << "Enter number of travellers (1-10): ";
    travellers = input(1, MAX_TRAVELLERS);

    cout << "Enter number of days (1-30): ";
    days = input(1, MAX_DAYS);

    chosenList = activities(activityNames, activityPrice[choice - 1],
        selected, NUM_ACTIVITIES);

    budget = getBudget();

    room = roomCost(travellers, days,
        getRoomRate(accommodationRate, choice));
    travel = travelCost(travellers,
        getTravelRate(transportRate, choice));
    food = foodCost(travellers, days, getFoodRate(foodRate, choice));
    activity = activityCost(travellers, activityPrice[choice - 1],
        selected, NUM_ACTIVITIES);

    total = room + travel + food + activity;

    showResult(place, travellers, days, chosenList,
        room, travel, food, activity, total, budget);
}


// Look up activity cost
void lookUpActivityCost(const string destinationNames[],
    const string activityNames[],
    const int activityPrice[][NUM_ACTIVITIES])
{
    string destination, activity;

    cout << "\nEnter destination name: ";
    getline(cin >> ws, destination);

    cout << "Enter activity name: ";
    getline(cin >> ws, activity);

    int row = linearSearch(destinationNames, NUM_DESTINATIONS, destination);
    int column = linearSearch(activityNames, NUM_ACTIVITIES, activity);

    if (row == -1)
    {
        cout << "Destination not found\n";
    }

    if (column == -1)
    {
        cout << "Activity not found\n";
    }

    if (row != -1 && column != -1)
    {
        cout << "Cost: PKR " << withCommas(activityPrice[row][column])
            << " per person\n";
    }
}


// Main function
int main()
{
    const string destinationNames[NUM_DESTINATIONS] =
    { "Murree", "Hunza", "Swat", "Naran" };
    const int accommodationRate[NUM_DESTINATIONS] =
    { 9000, 12000, 8000, 10000 };
    const int transportRate[NUM_DESTINATIONS] = { 4000, 15000, 6000, 8000 };
    const int foodRate[NUM_DESTINATIONS] = { 3000, 3000, 2000, 2500 };

    const string activityNames[NUM_ACTIVITIES] =
    { "Sightseeing", "Hiking", "Boating", "Museum", "Adventure" };

    // Row = destination, column = activity
    const int activityPrice[NUM_DESTINATIONS][NUM_ACTIVITIES] =
    {
        {500, 1000, 800, 300, 1500},
        {700, 1200, 1500, 400, 2000},
        {400, 900, 1000, 350, 1800},
        {600, 1500, 1200, 300, 2200}
    };

    bool selected[NUM_ACTIVITIES] = { false };
    int choice;

    do
    {
        menu();

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            planTrip(destinationNames, accommodationRate, transportRate,
                foodRate, activityNames, activityPrice, selected);
        }
        else if (choice == 2)
        {
            destinations(destinationNames, accommodationRate, transportRate,
                foodRate, NUM_DESTINATIONS);
        }
        else if (choice == 3)
        {
            lookUpActivityCost(destinationNames, activityNames,
                activityPrice);
        }
        else if (choice == 4)
        {
            cout << "\nThank you for using Smart Travel Planner!\n";
        }
        else
        {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
