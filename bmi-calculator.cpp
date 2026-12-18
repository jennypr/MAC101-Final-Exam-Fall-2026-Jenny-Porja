// Name: Jenny Porja bmi calculator

#include <iostream>
using namespace std;

int main()
{
    // variables to store the weight, height, and the bmi result
    // using double so decimals like 1.75 work
    double weight;
    double height;
    double bmi;

    // ask the user for their weight and save it
    cout << "Enter your weight in kilograms: ";
    cin >> weight;

    // ask the user for their height and save it
    cout << "Enter your height in meters: ";
    cin >> height;

    // bmi formula: weight divided by height squared
    bmi = weight / (height * height);

    // show the result to the user
    cout << "Your BMI is: " << bmi << endl;

    return 0;
}
