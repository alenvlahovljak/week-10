/*
 * Zadatak 05: Broj udvostrucavanja
 * U funkciji poceti od 1 i udvostrucavati vrijednost dok ne dostigne
 * ili predje cilj. Vratiti koliko je koraka napravljeno. Koristiti
 * while unutar funkcije. Za cilj 1 rezultat je 0.
 */

#include <iostream>

// Broji udvostrucavanja od 1 do prve vrijednosti koja je >= cilj.
int brojUdvostrucavanja(int cilj) {
    int vrijednost = 1;
    int koraci = 0;
    while (vrijednost < cilj) {
        vrijednost *= 2;
        ++koraci;
    }
    return koraci;
}

int main() {
    int cilj;
    std::cout << "Unesi cilj od 1 do 1000000: ";
    if (!(std::cin >> cilj) || cilj < 1 || cilj > 1000000) {
        std::cerr << "Unesi cijeli broj od 1 do 1000000.\n";
        return 1;
    }

    std::cout << "Broj udvostrucavanja je " << brojUdvostrucavanja(cilj) << '\n';
    return 0;
}
