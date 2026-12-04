#include <iostream>
using namespace std;

int main() {
    double baseFare, weightOfLuggage, rateForExtra;
    double extraCharge = 0.0, totalFare = 0.0;

    cout << "Enter baseFare, weightOfLuggage, rateForExtra: ";
    cin >> baseFare >> weightOfLuggage >> rateForExtra;

    if (weightOfLuggage > 20) {
        extraCharge = (weightOfLuggage - 20) * rateForExtra;
    } else {
        extraCharge = 0.0;
    }

    totalFare = baseFare + extraCharge;

    cout << "Base fare: " << baseFare << "\n"
         << "Extra charge: " << extraCharge << "\n"
         << "Total fare: " << totalFare << "\n";

    return 0;
}
//modification 1

#include <iostream>
using namespace std;

int main() {
    double baseFare, weightOfLuggage, rateForExtra;
    double extraCharge = 0.0, totalFare = 0.0;
    double discountRate = 0.0;
    int age;
    char isStudent;

    cout << "Enter baseFare, weightOfLuggage, rateForExtra: ";
    cin >> baseFare >> weightOfLuggage >> rateForExtra;

    cout << "Enter traveler's age: ";
    cin >> age;
    if (age <= 12) {
        discountRate = 0.50;
    } else if (age >= 60) {
        discountRate = 0.25; 
    } else {
        cout << "Is the traveler a student? (y/n): ";
        cin >> isStudent;
        if (isStudent == 'y' || isStudent == 'Y') {
            discountRate = 0.15; 
        }
    }
    double discountedBaseFare = baseFare - (baseFare * discountRate);
    if (weightOfLuggage > 20) {
        extraCharge = (weightOfLuggage - 20) * rateForExtra;
    } else {
        extraCharge = 0.0;
    }

    totalFare = discountedBaseFare + extraCharge;

    cout << "\nBase fare (after discount): " << discountedBaseFare << "\n"
         << "Extra charge: " << extraCharge << "\n"
         << "Total fare: " << totalFare << "\n";

    return 0;
}
//modification 2
#include <iostream>
using namespace std;

int main() {
    int routeChoice;
    double baseFare = 0.0;
    const double ROUTE_1_FARE = 150.0;
    const double ROUTE_2_FARE = 250.0;
    const double ROUTE_3_FARE = 400.0;
    const double ROUTE_4_FARE = 550.0;
    const double ROUTE_5_FARE = 700.0;

    cout << "Choose a route (1 to 5): ";
    cin >> routeChoice;
    
    switch (routeChoice) {
        case 1:
            baseFare = ROUTE_1_FARE;
            break;
        case 2:
            baseFare = ROUTE_2_FARE;
            break;
        case 3:
            baseFare = ROUTE_3_FARE;
            break;
        case 4:
            baseFare = ROUTE_4_FARE;
            break;
        case 5:
            baseFare = ROUTE_5_FARE;
            break;
        default:
            cout << "Invalid route number.\n";
            return 1;
    }

    cout << "Selected route base fare: " << baseFare << "\n";
    return 0;
}

