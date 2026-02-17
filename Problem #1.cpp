#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
  
    const double G = 6.673e-8; 

    double mass1Kg, mass2Kg, distanceCm;
    char choice;

    do {
        std::cout << "\n--- Gravitational Force Calculator ---\n";

        // User Input

        std::cout << "Enter mass of body 1 (in kg): ";
        std::cin >> mass1Kg;

        std::cout << "Enter mass of body 2 (in kg): ";
        std::cin >> mass2Kg;

        std::cout << "Enter distance between them (in cm): ";
        std::cin >> distanceCm;

        // Convert masses from kg to g 

        double m1 = mass1Kg * 1000.0;
        double m2 = mass2Kg * 1000.0;

        // Calculate force

        double force = (G * m1 * m2) / std::pow(distanceCm, 2);

        // Output

        std::cout << std::fixed << std::setprecision(6);
        std::cout << "The gravitational force is: " << force << " dynes." << std::endl;

        // Ask the user to repeat or exit

        std::cout << "Do you want to calculate again? (y/n): ";
        std::cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    std::cout << "Adios!" << std::endl;

    return 0;
}