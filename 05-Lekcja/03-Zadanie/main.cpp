#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int ranga;

    cout << "Wybierz range mieszkanca krolestwa:\n";
    cout << "1 - poddany\n";
    cout << "2 - giermek\n";
    cout << "3 - rycerz\n";
    cout << "4 - mag\n";
    cout << "5 - krolowa\n";
    cout << "Twoj wybor: ";
    cin >> ranga;

    cout << "\nUprawnienia:\n";

    switch (ranga) {
        case 5:
            cout << "- moze wydawac rozkazy\n";
            [[fallthrough]];
        case 4:
            cout << "- moze rozmawiac z wladca\n";
            [[fallthrough]];
        case 3:
            cout << "- moze wejsc do zamku i przyjac giermka\n";
            [[fallthrough]];
        case 2:
            cout << "- moze wejsc na dziedziniec\n";
            [[fallthrough]];
        case 1:
            cout << "- moze oddac hold wladcy\n";
            break;
        default:
            cout << "Nieprawidlowy wybor rangi.\n";
            break;
    }

    return 0;
}