#include <iostream>
using namespace std;

int main() {
    // Variable declarations [2], [4]
    int quant;
    int choice;
    
    // Variables to store the initial quantity of items (q)
    int qrooms = 0, qpasta = 0, qburger = 0, qnoodles = 0, qshake = 0, qchicken = 0;
    
    // Variables to store the quantity of sold items (s) [4]
    int srooms = 0, spasta = 0, sburger = 0, snoodles = 0, sshake = 0, schicken = 0;
    
    // Variables to store the total price for each category [4]
    int Total_rooms = 0, Total_pasta = 0, Total_burger = 0, Total_noodles = 0, Total_shake = 0, Total_chicken = 0;

    // Step 1: Initialize the quantities of items available in the hotel [5], [6]
    cout << "\n\t Quantity of items we have";
    cout << "\n Rooms available: ";
    cin >> qrooms;
    cout << "\n Quantity of pasta: ";
    cin >> qpasta;
    cout << "\n Quantity of burger: ";
    cin >> qburger;
    cout << "\n Quantity of noodles: ";
    cin >> qnoodles;
    cout << "\n Quantity of shake: ";
    cin >> qshake;
    cout << "\n Quantity of chicken-roll: ";
    cin >> qchicken;

    // Step 2: Create a menu loop using a label and goto statement [7], [8]
    m:
    cout << "\n\n\t\t Please select from the menu options";
    cout << "\n\n1) Rooms";
    cout << "\n2) Pasta";
    cout << "\n3) Burger";
    cout << "\n4) Noodles";
    cout << "\n5) Shake";
    cout << "\n6) Chicken-roll";
    cout << "\n7) Information regarding sales and collection";
    cout << "\n8) Exit";

    cout << "\n\n Please enter your choice: ";
    cin >> choice;

    // Step 3: Handle orders and sales using switch-case logic [9]
    switch (choice) {
        case 1: // Rooms [9], [10], [11]
            cout << "\n\n Enter the number of rooms you want: ";
            cin >> quant;
            if (qrooms - srooms >= quant) {
                srooms += quant;
                Total_rooms = Total_rooms + quant * 1200; // Room price: 1200
                cout << "\n\n\t\t" << quant << " room/rooms have been allotted to you!";
            } else {
                cout << "\n\tOnly " << qrooms - srooms << " Rooms remaining in hotel";
            }
            break;

        case 2: // Pasta [12]
            cout << "\n\n Enter Pasta Quantity: ";
            cin >> quant;
            if (qpasta - spasta >= quant) {
                spasta += quant;
                Total_pasta = Total_pasta + quant * 250; // Pasta price: 250
                cout << "\n\n\t\t" << quant << " pasta is the order!";
            } else {
                cout << "\n\tOnly " << qpasta - spasta << " Pasta remaining in hotel";
            }
            break;

        case 3: // Burger [13]
            cout << "\n\n Enter Burger Quantity: ";
            cin >> quant;
            if (qburger - sburger >= quant) {
                sburger += quant;
                Total_burger = Total_burger + quant * 120; // Burger price: 120
                cout << "\n\n\t\t" << quant << " burger is the order!";
            } else {
                cout << "\n\tOnly " << qburger - sburger << " Burger remaining in hotel";
            }
            break;

        case 4: // Noodles [13], [3]
            cout << "\n\n Enter Noodles Quantity: ";
            cin >> quant;
            if (qnoodles - snoodles >= quant) {
                snoodles += quant;
                Total_noodles = Total_noodles + quant * 140; // Noodles price: 140
                cout << "\n\n\t\t" << quant << " noodles is the order!";
            } else {
                cout << "\n\tOnly " << qnoodles - snoodles << " Noodles remaining in hotel";
            }
            break;

        case 5: // Shake [13], [3]
            cout << "\n\n Enter Shake Quantity: ";
            cin >> quant;
            if (qshake - sshake >= quant) {
                sshake += quant;
                Total_shake = Total_shake + quant * 120; // Shake price: 120
                cout << "\n\n\t\t" << quant << " shakes is the order!";
            } else {
                cout << "\n\tOnly " << qshake - sshake << " Shakes remaining in hotel";
            }
            break;

        case 6: // Chicken-roll [13], [3]
            cout << "\n\n Enter Chicken-roll Quantity: ";
            cin >> quant;
            if (qchicken - schicken >= quant) {
                schicken += quant;
                Total_chicken = Total_chicken + quant * 150; // Chicken price: 150
                cout << "\n\n\t\t" << quant << " chicken-roll is the order!";
            } else {
                cout << "\n\tOnly " << qchicken - schicken << " Chicken-roll remaining in hotel";
            }
            break;

        case 7: // Sales and Collection Information [3], [14], [15], [16]
            cout << "\n\t\tDetails of sales and collection";
            cout << "\n Number of rooms we had: " << qrooms;
            cout << "\n Number of rooms we gave for rent: " << srooms;
            cout << "\n Remaining rooms: " << qrooms - srooms;
            cout << "\n Total rooms collection for the day: " << Total_rooms;

            cout << "\n\n Number of pastas we had: " << qpasta;
            cout << "\n Number of pastas we sold: " << spasta;
            cout << "\n Remaining pastas: " << qpasta - spasta;
            cout << "\n Total pasta collection for the day: " << Total_pasta;

            cout << "\n\n Number of burgers we had: " << qburger;
            cout << "\n Number of burgers we sold: " << sburger;
            cout << "\n Remaining burgers: " << qburger - sburger;
            cout << "\n Total burger collection for the day: " << Total_burger;

            cout << "\n\n Number of noodles we had: " << qnoodles;
            cout << "\n Number of noodles we sold: " << snoodles;
            cout << "\n Remaining noodles: " << qnoodles - snoodles;
            cout << "\n Total noodles collection for the day: " << Total_noodles;

            cout << "\n\n Number of shakes we had: " << qshake;
            cout << "\n Number of shakes we sold: " << sshake;
            cout << "\n Remaining shakes: " << qshake - sshake;
            cout << "\n Total shake collection for the day: " << Total_shake;

            cout << "\n\n Number of chicken-roll we had: " << qchicken;
            cout << "\n Number of chicken-roll we sold: " << schicken;
            cout << "\n Remaining chicken-roll: " << qchicken - schicken;
            cout << "\n Total chicken-roll collection for the day: " << Total_chicken;

            // Final total of all categories combined [16]
            cout << "\n\n\n Total collection for the day: " << Total_rooms + Total_pasta + Total_burger + Total_noodles + Total_shake + Total_chicken;
            break;

        case 8: // Exit [7]
            exit(0);

        default: // Handle invalid choices [7]
            cout << "\n Please select from the numbers mentioned above!";
    }
    
    // Jump back to menu label 'm' after every choice [7], [8]
    goto m;

    return 0;
}