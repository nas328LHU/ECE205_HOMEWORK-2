#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    double height, weight;
    int age;

    cout << "--- Clothing Size Calculator ---" << endl;

    cout << "Enter height in inches: ";
    cin >> height;
    cout << "Enter weight in pounds: ";
    cin >> weight;
    cout << "Enter age in years: ";
    cin >> age;

    // Hat Size 
  
    double hatSize = (weight / height) * 2.9;

    // Jacket Size (Chest)

    double jacketSize = (height * weight) / 288.0;
    if (age > 30) {
        int yearsOver30 = age - 30;
        int intervals = yearsOver30 / 10;
        jacketSize += (intervals * (1.0 / 8.0));
    }

    // Waist Size 

    double waistSize = weight / 5.7;
    if (age > 28) {
        int yearsOver28 = age - 28;
        int intervals = yearsOver28 / 2; 
        waistSize += (intervals * 0.1);
    }

    // Output 

    cout << fixed << setprecision(2); 
    cout << "\n==============================" << endl;
    cout << "    YOUR CALCULATED SIZES     " << endl;
    cout << "==============================" << endl;
    cout << "Hat Size:    " << setw(10) << hatSize << endl;
    cout << "Jacket Size: " << setw(10) << jacketSize << " inches" << endl;
    cout << "Waist Size:  " << setw(10) << waistSize << " inches" << endl;
    cout << "==============================" << endl;

    return 0;
}