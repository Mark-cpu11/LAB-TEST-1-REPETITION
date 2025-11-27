#include <iostream>
#include <iomanip>

using namespace std;

int main() {

    char repeat;

    do {
        int roomType, nights;
        double pricePerNight, subtotal, discount, discountRate = 0.0, finalTotal, promoDiscount;
        char promo;

        cout << "=========================================";
        cout << "\nFTMK GRAND HOTEL BOOKING SYSTEM";
        cout << "\n=========================================";
        cout << "\n1. Standard Room - RM150.00 per night";
        cout << "\n2. Deluxe Room - RM200.00 per night";
        cout << "\n3. Suite Room - RM300.00 per night";
        cout << "\n-----------------------------------------";

        cout << "\nEnter room Type (1-3): ";
        cin >> roomType;

        cout << "Enter number of nights: ";
        cin >> nights;

        if (roomType < 1  roomType > 3  nights <= 0) {
            cout << "Invalid input. Please restart the booking.\n";
            continue; // restart loop without ending program
        }

        // Determine room price
        if (roomType == 1) {
            pricePerNight = 150.00;
            cout << "\nYou selected Standard Room.\n";
        }
        else if (roomType == 2) {
            pricePerNight = 200.00;
            cout << "\nYou selected Deluxe Room.\n";
        }
        else {
            pricePerNight = 300.00;
            cout << "\nYou selected Suite Room.\n";
        }

        // Discount based on nights
        if (nights >= 1 && nights <= 2)
            discountRate = 0.00;
        else if (nights >= 3 && nights <= 5)
            discountRate = 0.05;
        else if (nights > 5)
            discountRate = 0.10;

        subtotal = pricePerNight * nights;
        discount = subtotal * discountRate;
        finalTotal = subtotal - discount;

        // Promo code
        cout << "Do you have a promo code? (Y/N): ";
        cin >> promo;

        if (promo == 'Y' || promo == 'y') {
            promoDiscount = finalTotal * 0.10;
            finalTotal -= promoDiscount;
            cout << "Additional 10% promo discount applied: RM "
                << fixed << setprecision(2) << promoDiscount << endl;
        }

        // Output summary
        cout << "\n";
        cout << fixed << setprecision(2);
        cout << "-------------BOOKING SUMMARY-------------\n";
        cout << "Price per night: RM " << pricePerNight << endl;
        cout << "Nights Stayed: " << nights << endl;
        cout << "Subtotal : RM " << subtotal << endl;
        cout << "Discount: " << discountRate * 100 << "%  RM" << discount << endl;
        cout << "-----------------------------------------";
        cout << "\nFinal Total: RM " << finalTotal << endl;
        cout << "-----------------------------------------\n";

        // Personalized message
        if (finalTotal > 1200) {
            cout << "VIP CUSTOMER: You are eligible for free airport pickup!\n";
        }
        else if (finalTotal < 300) {
            cout << "Enjoy your vacation!\n";
        }
        else {
            cout << "Thank you for booking with FTMK GRAND HOTEL.\n";
        }

        cout << "=========================================\n";

        // Ask user if they want to repeat
        cout << "\nDo you want to make another booking? (Y/N): ";
        cin >> repeat;

    } while (repeat == 'Y' || repeat == 'y');

    cout << "\nThank you! Have a nice day!\n";

    return 0;
}