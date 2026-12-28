#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::string line;
    double length;
    char extra;
    std::getline(std::cin, line);
    std::istringstream input(line);
    if (!(input >> length) || (input >> extra) ||
        !std::isfinite(length) || length <= 0 || length > 100) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    const double pi = std::acos(-1.0);
    const double g = 9.81;
    double period = 2 * pi * std::sqrt(length / g);
    std::cout << std::fixed << std::setprecision(3)
              << "Period: " << period << " s\n";
    return 0;
}
