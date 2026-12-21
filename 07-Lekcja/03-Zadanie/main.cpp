#include <iostream>

int stan = 0;

void zwStan() {
    stan++;
}

void zmStan() {
    stan--;
}

int main() {
    zwStan();
    zmStan();

    std::cout << "Aktualny stan: " << stan << '\n';

    return 0;
}

/*
Zmienne globalne utrudniają kontrolę danych, ponieważ:
- Ukrywają zależności między funkcjami.
- Utrudniają debugowanie i znajdowanie błędów.
- Pozwalają na niekontrolowaną zmianę wartości.
- Utrudniają testowanie i ponowne wykorzystanie kodu.
*/