#include <iostream>
using namespace std;

int main() {
    double weight, distance, rate, cost;

    cout << "Enter weight of package (kg): ";
    cin >> weight;

    cout << "Enter distance (miles): ";
    cin >> distance;
    if (weight <= 2)
        rate = 1.10;
    else if (weight <= 6)
        rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else {
        rate = 4.80;
    }
    
    cost = rate * (distance / 500);

    cout << "Shipping cost: $" << cost << endl;

    return 0;
}
