#include <iostream>
using namespace std;

int main() {
    int age, activities;
    double membershipFee, reduction, finalFee;

   
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter the number of activities attended: ";
    cin >> activities;

    if (age <= 6) {
        membershipFee = 5.0;
        reduction = 0.75;
    } 
    else if (age >= 7 && age <= 12) {
        membershipFee = 10.0;
        reduction = 1.25;
    } 
    else if (age >= 13 && age <= 18) {
        membershipFee = 15.0;
        reduction = 2.0;
    } 
    else { 
        membershipFee = 25.0;
        reduction = 2.0;
    }

    finalFee = membershipFee - (activities * reduction);

    if (finalFee < 1.0) {
        finalFee = 1.0;
    }

    cout << "Final Membership Fee: $" << finalFee << endl;

    return 0;
}
