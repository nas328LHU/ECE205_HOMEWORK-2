#include <iostream>
#include <vector>
#include <random>
#include <set>
#include <algorithm>

int main() {
    // Setup random number engine

    std::random_device rd;
    std::mt19937 gen(rd());

    // Define the range [1, 25]

    std::uniform_int_distribution<> distr(1, 25);

    // Use a set to ensure unique winners

    std::set<int> winners;

    while (winners.size() < 4) {
        int selection = distr(gen);
        winners.insert(selection);
    }

    // Output

    std::cout << "The 4 lucky prize winners are: ";
    for (int winner : winners) {
        std::cout << winner << " ";
    }
    std::cout << std::endl;

    return 0;
}