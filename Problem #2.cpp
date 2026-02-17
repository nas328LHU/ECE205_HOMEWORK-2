#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>
#include <iomanip>

int main() {
    std::ifstream inputFile("scores.txt");
    std::ofstream outputFile("output.txt");

    // Check if files opened successfully

    if (!inputFile.is_open()) {
        std::cerr << "Error: Could not open scores.txt" << std::endl;
        return 1;
    }
    if (!outputFile.is_open()) {
        std::cerr << "Error: Could not open output.txt" << std::endl;
        return 1;
    }

    std::vector<double> scores;
    double score;
    double sum = 0;

    // Read scores from file

    while (inputFile >> score) {
        scores.push_back(score);
        sum += score;
    }
    inputFile.close();

    if (scores.empty()) {
        std::cerr << "Error: No scores found in file." << std::endl;
        return 1;
    }

    // Calculate Average

    double average = sum / scores.size();

    // Calculate Variance 

    double sumOfSquaredDifferences = 0;
    for (double s : scores) {
        sumOfSquaredDifferences += std::pow(s - average, 2);
    }

    // Calculate Population Standard Deviation

    double variance = sumOfSquaredDifferences / scores.size();
    double standardDeviation = std::sqrt(variance);


    std::cout << std::fixed << std::setprecision(2);
    outputFile << std::fixed << std::setprecision(2);

    std::cout << "Average: " << average << std::endl;
    std::cout << "Standard Deviation: " << standardDeviation << std::endl;

    outputFile << "Average: " << average << std::endl;
    outputFile << "Standard Deviation: " << standardDeviation << std::endl;

    outputFile.close();

    return 0;
}