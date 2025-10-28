#include <iostream>
#include <iomanip>  // for formatting
#include <cmath>    // for ceil

using namespace std;

int main() {
    double weight, distance;

    // Input
    cout << "Enter package weight (kg): ";
    cin >> weight;
    cout << "Enter shipping distance (miles): ";
    cin >> distance;

    // Validation
    if (weight <= 0 || weight > 20) {
        cout << "Invalid weight. Must be > 0 and ≤ 20 kg.\n";
        return 1;
    }
    if (distance < 10 || distance > 3000) {
        cout << "Invalid distance. Must be between 10 and 3000 miles.\n";
        return 1;
    }

    // Determine rate
    double rate;
    if (weight <= 2)
        rate = 1.10;
    else if (weight <= 6)
        rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else
        rate = 4.80;

    // Calculate cost
    int segments = ceil(distance / 500.0);
    double cost = rate * segments;

    // Output
    cout << fixed << setprecision(2);
    cout << "Shipping cost: $" << cost << endl;

    return 0;
}
