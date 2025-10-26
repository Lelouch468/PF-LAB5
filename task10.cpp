#include <iostream>
using namespace std;

int main() {
    int totalCalories, fatGrams;
    
    cout << "Enter total calories: ";
    cin >> totalCalories;

    cout << "Enter fat grams: ";
    cin >> fatGrams;


    if (totalCalories < 0 || fatGrams < 0) {
        cout << "Error: Calories and fat grams must be non-negative." << endl;
        return 0;
    }

    int caloriesFromFat = fatGrams * 9;

    if (caloriesFromFat > totalCalories) {
        cout << "Error: Calories from fat cannot be greater than total calories." << endl;
        return 0;
    }

    
    double percentage = (caloriesFromFat * 100.0) / totalCalories;

    cout << "Calories from fat: " << caloriesFromFat << endl;
    cout << "Percentage of calories from fat: " << percentage << "%" << endl;

    if (percentage < 30) {
        cout << "This food is low in fat." << endl;
    }

    return 0;
}

    
    
  