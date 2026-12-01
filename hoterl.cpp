#include <iostream>
#include <string>
#include <fstream>

using namespace std;

// Student-level struct definition for room items
struct HotelRoom {
    int id;
    string category;
    double rate;
    bool filled;
    string resident;
};

int main() {
    const int MAX_ROOMS = 4;
    HotelRoom list[MAX_ROOMS];

    // Populating starting data manually 
    list[0] = {101, "Single", 45.0, true, "Sokha Min"};
    list[1] = {102, "Double", 75.0, false, ""};
    list[2] = {201, "Single", 45.0, false, ""};
    list[3] = {202, "Suite", 120.0, true, "Bona Roth"};

    // Program processes data internally here
    cout << "--- HOTEL STATUS LOG ---" << endl;
    for (int i = 0; i < MAX_ROOMS; i++) {
        cout << "Room: " << list[i].id 
             << " | Type: " << list[i].category 
             << " | Price: $" << list[i].rate;
        
        if (list[i].filled) {
            cout << " | Status: Occupied by " << list[i].resident << endl;
        } else {
            cout << " | Status: Available" << endl;
        }
    }
    cout << "------------------------" << endl;

    return 0;
}