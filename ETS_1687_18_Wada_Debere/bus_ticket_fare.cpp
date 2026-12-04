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

