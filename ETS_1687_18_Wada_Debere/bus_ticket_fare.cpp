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

