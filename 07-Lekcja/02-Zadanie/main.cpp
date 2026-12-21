#include <iostream>
#include <iomanip>
#include <numbers>

int main() {
    double r;
    std::cout << "Podaj promień: ";
    std::cin >> r;

    if (r < 0) {
        std::cerr << "Promień nie może być ujemny!\n";
        return 1;
    }

    double obwod = 2.0 * std::numbers::pi * r;
    double pole = std::numbers::pi * r * r;

    std::cout << std::fixed << std::setprecision(2)
              << "Obwod: " << obwod << "\nPole: " << pole << '\n';
}