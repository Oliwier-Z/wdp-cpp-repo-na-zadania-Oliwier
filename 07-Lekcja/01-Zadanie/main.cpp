#include <iostream>
#include <limits>

int main() {
    std::cout << "ROZMIAR char:      " << sizeof(char)      << " ZAKRES: od: " << std::numeric_limits<char>::min() << " do: " << std::numeric_limits<char>::max() << '\n' 
              << "ROZMIAR short:     " << sizeof(short)     << " ZAKRES: od: " << std::numeric_limits<short>::min() << " do: " << std::numeric_limits<short>::max() << '\n' 
              << "ROZMIAR int:       " << sizeof(int)       << " ZAKRES: od: " << std::numeric_limits<int>::min() << " do: " << std::numeric_limits<int>::max() << '\n' 
              << "ROZMIAR long:      " << sizeof(long)      << " ZAKRES: od: " << std::numeric_limits<long>::min() << " do: " << std::numeric_limits<long>::max() << '\n' 
              << "ROZMIAR long long: " << sizeof(long long) << " ZAKRES: od: " << std::numeric_limits<long long>::min() << " do: " << std::numeric_limits<long long>::max() << '\n' ;

    return 0;
}