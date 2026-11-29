#include <iostream>
#include <string>

int main() {
    int x = 0, y = 0, wyn = 0;
    std::string wyn_str = "brak działania";
    char c;

    while (true) {
        std::cout << "\033[2J\033[H\n";
        std::cout << "WYNIK: " << wyn_str << '\n';

        std::cout << "dwie liczby całkowite: ";
        std::cin >> x >> y;

        std::cout << "operator: ";
        std::cin >> c;

        switch (c) {
            case '+':
                wyn = x + y;
                wyn_str = std::to_string(wyn);
                break;
            case '-':
                wyn = x - y;
                wyn_str = std::to_string(wyn);
                break;
            case '*':
                wyn = x * y;
                wyn_str = std::to_string(wyn);
                break;
            case '/':
                if (y == 0) {
                    wyn_str = "Dzielenie przez zero!";
                } 
                else {
                    wyn = x / y;
                    wyn_str = std::to_string(wyn);
                }
                break;
            case '%':
                if (y == 0) {
                    wyn_str = "Dzielenie przez zero!";
                } 
                else {
                    wyn = x % y;
                    wyn_str = std::to_string(wyn);
                }
                break;
            case 'q':
            case 'e':
            default:
                std::cout << "Koniec programu\n";
                goto end;
                
        }
    }
    end:
    return 0;
}