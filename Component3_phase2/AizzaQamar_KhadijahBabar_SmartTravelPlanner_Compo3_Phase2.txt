// AizzaQamar_KhadijahBabar_SmartTravelPlanner_Compo2_Phase2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// Smart Travel Planner - Component 2 Phase 2
// Names: Khadijah Babar - F26BSCS032, Aizza Qamar - F26BSCS041
// Course: Programming Fundamentals - Semester 1
// Submitted To: Prof. Jaweria Manzoor

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Constants - only globals allowed
// NOTE: No MAX_BUDGET - spec says budget has NO upper limit, only > 0
const int MAX_TRAVELLERS = 10;
const int MIN_TRAVELLERS = 1;
const int MAX_DAYS = 30;
const int MIN_DAYS = 1;

// Prototypes - 13 user-defined functions + main = 14 total
int displayMenu();

void viewDestinations();

void planTrip();

void getDestinationData(int& destination, string& destName, int& accomRate, int& transportRate, int& foodRate);

int getValidatedInput(string prompt, int minValue, int maxValue);

int chooseActivities(int destination, bool selectedActivities[]);

int calculateAccommodation(int travellers, int days, int accomRate);

int calculateTransport(int travellers, int transportRate);

int calculateFood(int travellers, int days, int foodRate);

int calculateActivities(int travellers, int activityCostPerPerson);

string checkBudget(int total, int budget);

void displaySummary(string destName, int travellers, int days, const bool selectedActivities[],
    int accommodation, int transport, int food, int activities, int total, int budget);

void lookupActivityCost(); // new function for component 2


int main() {
    int menuChoice = 0;
    while (menuChoice != 4) {
        menuChoice = displayMenu();
        if (menuChoice == 1) {
            planTrip();
        }
        else if (menuChoice == 2) {
            viewDestinations();
        }
        else if (menuChoice == 3) { //new addition in the menu: lookupMenuCost function
            lookupActivityCost();
        }
        else if (menuChoice == 4) {
            cout << "Goodbye!" << endl;
        }
    }
    return 0;
}

// 1. Menu display + validation
int displayMenu() {
    int choice;
    cout << "\n===== SMART TRAVEL PLANNER =====" << endl;
    cout << "1. Plan a trip" << endl;
    cout << "2. View available destinations" << endl;
    cout << "3. Look up activity cost" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    while (choice < 1 || choice > 4) {
        cout << "Invalid choice. Please enter 1, 2, 3 or 4: ";
        cin >> choice;
    }
    return choice;
}

// 2. View destinations
void viewDestinations() {
    cout << "\n--- Available Destinations ---" << endl;
    cout << left << setw(5) << "No." << setw(12) << "Destination"
        << setw(16) << "Accommodation" << setw(12) << "Transport" << setw(8) << "Food" << endl;
    cout << "1    Murree      9000            4000        3000" << endl;
    cout << "2    Hunza       12000           15000       3000" << endl;
    cout << "3    Swat        8000            6000        2000" << endl;
    cout << "4    Naran       10000           8000        2500" << endl;
}

// 3. Plan trip - coordinates only, no calculation
void planTrip() {
    int destination;
    string destName;
    int accomRate, transportRate, foodRate;

    getDestinationData(destination, destName, accomRate, transportRate, foodRate);

    //passing message through function calls:
    int travellers = getValidatedInput("Enter number of travellers (1-10): ", MIN_TRAVELLERS, MAX_TRAVELLERS);
    int days = getValidatedInput("Enter trip duration in days (1-30): ", MIN_DAYS, MAX_DAYS);

    const int NUM_ACT = 5;
    bool selectedActivities[NUM_ACT] = { false, false, false, false, false };
    int activityCostPerPerson = chooseActivities(destination, selectedActivities);

    // Budget: maxValue = -1 means NO upper limit, only > 0
    int budget = getValidatedInput("Enter your budget in PKR (greater than 0): ", 1, -1);

    int accommodation = calculateAccommodation(travellers, days, accomRate);
    int transport = calculateTransport(travellers, transportRate);
    int food = calculateFood(travellers, days, foodRate);
    int activities = calculateActivities(travellers, activityCostPerPerson);
    int total = accommodation + transport + food + activities;

    displaySummary(destName, travellers, days, selectedActivities,
        accommodation, transport, food, activities, total, budget);
}

// 4. Destination lookup (through array) + validation
void getDestinationData(int& destination, string& destName, int& accomRate, int& transportRate, int& foodRate) {
    const int NUM_DEST = 4; //will always be 4 - constant
    string destinationNames[NUM_DEST] = { "Murree", "Hunza", "Swat", "Naran" }; //1D array: destination name
    int accomRates[NUM_DEST] = { 9000, 12000, 8000, 10000 };                   //1D array: accomodation rates
    int transportRates[NUM_DEST] = { 4000, 15000, 6000, 8000 };               //1D array: transportation rates
    int foodRates[NUM_DEST] = { 3000, 3000, 2000, 2500 };                    //1D array: food rates

    cout << "Choose a destination:\n"; // (RANGE: 1 -> 4)
    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << destinationNames[i] << endl; //output destinationNames[] array
    }

    cin >> destination;

    while (destination < 1 || destination > 4) {
        cout << "Invalid destination. Please enter 1 to 4: ";
        cin >> destination;
    }

    int index = destination - 1; //to convert (1->4) based choice to a (0->3) based choice =
    //makes sure each array's index matches the correct memory slot

    destName = destinationNames[index]; //index -> set into each array's subscript operator
    accomRate = accomRates[index];
    transportRate = transportRates[index];
    foodRate = foodRates[index];
}

// 5. ONE generic validation function - used for travellers, days and budget
// If maxValue == -1, there is NO upper limit (used for budget)
int getValidatedInput(string prompt, int minValue, int maxValue) {
    int value;
    cout << prompt; //outputs the message in the function call from planTrip
    cin >> value;

    if (maxValue == -1) {
        // Budget case: only check > 0, no upper limit
        while (value < minValue) {
            cout << "Invalid input. Please enter a value greater than 0: ";
            cin >> value;
        }
    }
    else {
        // Travellers / Days case: check both min AND max
        while (value < minValue || value > maxValue) {
            cout << "Invalid input. Please enter a value between " << minValue << " and " << maxValue << ": ";
            cin >> value;
        }
    }
    return value;
}

// 6. Activities - duplicate check, 1-5 to add, 0 to finish, array implimentation (1D and 2D)
int chooseActivities(int destination, bool selectedActivities[]) {
    //array sizes:
    const int NUM_DEST = 4;
    const int NUM_ACT = 5;
    //1D array, inputs were taken from programmer:
    const string activityNames[NUM_ACT] = { "Sightseeing", "Hiking", "Boating", "Museum", "Adventure" };

    // 2D array, inputs were taken from programmer:
    const int activityCost[NUM_DEST][NUM_ACT] = {
        { 500, 1000,  800, 300, 1500 }, // Murree
        { 700, 1200, 1500, 400, 2000 }, // Hunza
        { 400,  900, 1000, 350, 1800 }, // Swat
        { 600, 1500, 1200, 300, 2200 }  // Naran
    };

    int destIndex = destination - 1; //to convert (1->4) based choice to a (0->3) based choice =
    //makes sure each array's index matches the correct memory slot
    int totalActivityCost = 0;
    int choice;

    // Print prices specific to the chosen destination
    cout << "\nActivities: ";
    for (int j = 0; j < 5; j++) {
        cout << "\n" << (j + 1) << ". " << activityNames[j] //w.r.t the 2D array
            << " --- Rs. " << activityCost[destIndex][j] << endl;
    }

    cout << "\nEnter 1-5 to add, 0 to finish: ";
    cin >> choice;

    while (choice != 0) {
        if (choice < 1 || choice > 5) {
            cout << "Invalid choice. Please enter 1-5 or 0 to finish." << endl;
        }
        else {
            int actIndex = choice - 1; // 1 based choice to 0 based choice
            if (selectedActivities[actIndex]) { //this only runs if selectedActivities[] is already TRUE
                //so that if the same activity is chosen twice, it gets rejected
                cout << activityNames[actIndex] << " already added." << endl;
            }
            else {
                selectedActivities[actIndex] = true; //runs when selectedActivities[] is FALSE -> running for 1st time
                //now selectedActivities[] is true
                totalActivityCost += activityCost[destIndex][actIndex];
                cout << activityNames[actIndex] << " added - Rs. "
                    << activityCost[destIndex][actIndex] << endl;
            }
        }
        cout << "Enter another activity (1-5) or 0 to finish: ";
        cin >> choice;
    }
    return totalActivityCost;
}

// 7. Accommodation - rooms + nights inside
int calculateAccommodation(int travellers, int days, int accomRate) {
    int rooms = (travellers + 1) / 2; // rounds up: 3 travellers = 2 rooms
    int nights = days - 1;
    return rooms * nights * accomRate;
}

// 8. Transport
int calculateTransport(int travellers, int transportRate) {
    return travellers * transportRate;
}

// 9. Food
int calculateFood(int travellers, int days, int foodRate) {
    return travellers * days * foodRate;
}

// 10. Activities cost
int calculateActivities(int travellers, int activityCostPerPerson) {
    return travellers * activityCostPerPerson;
}

// 11. Budget check - exact required wording
string checkBudget(int total, int budget) {
    if (total <= budget) {
        return "WITHIN BUDGET - remaining PKR " + to_string(budget - total);
    }
    else {
        return "OVER BUDGET - exceeded by PKR " + to_string(total - budget);
    }
}

// 12. Summary - required order
void displaySummary(string destName, int travellers, int days, const bool selectedActivities[],
    int accommodation, int transport, int food, int activities, int total, int budget) {
    const int NUM_ACT = 5; //fixed size for array

    //1D array: activity names:
    const string activityNames[NUM_ACT] = { "Sightseeing", "Hiking", "Boating", "Museum", "Adventure" };

    cout << "\n===== TRIP SUMMARY =====" << endl;
    cout << "Destination: " << destName << endl;
    cout << "Travellers: " << travellers << endl;
    cout << "Days: " << days << endl;

    cout << "Activities: ";
    //both anySelected and selectedActivities are bools
    bool anySelected = false;
    for (int i = 0; i < 5; i++) {
        if (selectedActivities[i]) { //is selectedActivities TRUE? if so, enter inner if loop
            if (anySelected) cout << ", "; //is anySelected TRUE? if so, output ", "
            cout << activityNames[i]; //this always runs if selectedActivities is TRUE
            anySelected = true;
        }
    }
    if (!anySelected) cout << "None"; //is anySelected FALSE? if so, output "None" - only runs if anySelected is FALSE
    cout << endl;

    cout << "Accommodation: PKR " << accommodation << endl;
    cout << "Transport: PKR " << transport << endl;
    cout << "Food: PKR " << food << endl;
    cout << "Activities Cost: PKR " << activities << endl;
    cout << "Total Cost: PKR " << total << endl;
    cout << "Budget: PKR " << budget << endl;
    cout << "Status: " << checkBudget(total, budget) << endl;
}

// 13. (new) Look up activity cost, 2D array, 
void lookupActivityCost() {
    //array sizes:
    const int Destination_ROW = 4;
    const int activity_COLUMN = 5;

    //array row and columns:
    const string destinationNames[Destination_ROW] = { "Murree", "Hunza", "Swat", "Naran" };
    const string activityNames[activity_COLUMN] = { "Sightseeing", "Hiking", "Boating", "Museum", "Adventure" };

    //activity cost per destination chosen array:
    const int activityCost[Destination_ROW][activity_COLUMN] = {
    { 500, 1000,  800, 300, 1500 }, //Muree
    { 700, 1200, 1500, 400, 2000 }, //Hunza
    { 400,  900, 1000, 350, 1800 }, //Swat
    { 600, 1500, 1200, 300, 2200 } //Naran
    };


    string searchDest, searchAct; //name of ctivity and destination
    cout << "\n--- Look Up Activity Cost ---" << endl;
    cout << "Enter destination name (Murree, Hunza, Swat, Naran): ";
    cin >> searchDest;
    cout << "Enter activity name (Sightseeing, Hiking, Boating, Museum, Adventure): ";
    cin >> searchAct;

    int destIndex = -1; //-1 is set as a sentinel value
    for (int i = 0; i < 4; i++) {
        if (destinationNames[i] == searchDest) { //if destination name = searched destination, set destIndex to i
            destIndex = i;
            break;
        }
    }
    int actIndex = -1; //-1 is set as a sentinel value
    for (int j = 0; j < 5; j++) {
        if (activityNames[j] == searchAct) { //if activity name = searched activity, set destIndex to j
            actIndex = j;
            break;
        }
    }
    if (destIndex == -1) {
        cout << "Destination not found/incorrect spellings." << endl; //for incorrect destination input
    }
    else if (actIndex == -1) {
        cout << "Activity not found/incorrect spellings." << endl; //for incorrect activity input
    }
    else {
        //if all inputs are correct, display activity and destination costs per person:
        cout << destinationNames[destIndex] << " -> " << activityNames[actIndex]
            << " -> Rs. " << activityCost[destIndex][actIndex] << " per person" << endl;
    }
}

