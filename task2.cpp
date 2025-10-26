#include <iostream>
using namespace std;

int main() {
    string color1, color2;

    cout << "Enter first primary color (red, blue, yellow): ";
    cin >> color1;

    cout << "Enter second primary color (red, blue, yellow): ";
    cin >> color2;

    if ((color1 == "red" && color2 == "blue") || (color1 == "blue" && color2 == "red")) {
        cout << "Purple" << endl;
    }
    else if ((color1 == "red" && color2 == "yellow") || (color1 == "yellow" && color2 == "red")) {
        cout << "Orange" << endl;
    }
    else if ((color1 == "blue" && color2 == "yellow") || (color1 == "yellow" && color2 == "blue")) {
        cout << "Green" << endl;
    }
    else if ((color1 == "red" || color1 == "blue" || color1 == "yellow") &&
             (color2 == "red" || color2 == "blue" || color2 == "yellow")) {
        cout << "Same colors, no new color." << endl;
    }
    else {
        cout << "Error: Invalid primary color entered." << endl;
    }

    return 0;
}
