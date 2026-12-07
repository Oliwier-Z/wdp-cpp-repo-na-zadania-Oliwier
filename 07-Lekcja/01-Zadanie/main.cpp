#include <iostream>
#include <limits>

int main() {
    std::cout << "ROZMIAR char:      " << sizeof(char)      << " ZAKRES: " << std::numeric_limits<char>::min() << '\n' 
              << "ROZMIAR short:     " << sizeof(short)     << " ZAKRES: " << std::numeric_limits<short>::min() << '\n'
              << "ROZMIAR int:       " << sizeof(int)       << " ZAKRES: " << std::numeric_limits<int>::min() << '\n'
              << "ROZMIAR long:      " << sizeof(long)      << " ZAKRES: " << std::numeric_limits<long>::min() << '\n'
              << "ROZMIAR long long: " << sizeof(long long) << " ZAKRES: " << std::numeric_limits<long long>::min() << '\n';

    return 0;
}