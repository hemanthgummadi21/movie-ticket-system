#include <iostream>
#include <string>

using namespace std;

// Function prototypes
void displayMenu();
void bookTicket();
void viewShowtimes();

int main() {
    cout << "========================================" << endl;
    cout << "   MOVIE TICKET BOOKING SYSTEM          " << endl;
    cout << "========================================" << endl;

    int choice = 0;

    while (choice != 3) {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                bookTicket();
                break;
            case 2:
                viewShowtimes();
                break;
            case 3:
                cout << "Exiting system. Thank you!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}

void displayMenu() {
    cout << "\n--- Main Menu ---" << endl;
    cout << "1. Book a Ticket" << endl;
    cout << "2. View Showtimes" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice: ";
}

void bookTicket() {
    cout << "\n-> Booking ticket... (Functionality to be implemented)" << endl;
    // Placeholder for booking logic
}

void viewShowtimes() {
    cout << "\n-> Showing available times... (Functionality to be implemented)" << endl;
    // Placeholder for viewing showtimes
}