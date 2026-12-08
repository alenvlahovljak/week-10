/*
 * Zadatak 04: Zbir kvadrata neparnih brojeva
 * Najprije dopuniti kvadrat(broj), zatim zbirNeparnihKvadrata(n).
 * Za brojeve od 1 do n sabrati kvadrate samo neparnih brojeva.
 * Koristiti for i if unutar funkcije i pozivati kvadrat iz petlje.
 * Za n = 0 rezultat je 0; n je najvise 100.
 * Koncepti: jedna funkcija poziva drugu, parametri i povratna
 * vrijednost, kombinacija petlje i uslova u tijelu funkcije.
 */

#include <iostream>

int kvadrat(int broj) {
    // TODO X: Vrati kvadrat primljenog broja.
    (void)broj;
    return -1;
}

// Za 0 <= n <= 100 sabira kvadrate neparnih brojeva od 1 do n.
int zbirNeparnihKvadrata(int n) {
    // TODO: U for petlji provjeri je li broj neparan, pa pozovi kvadrat.
    (void)n;
    return -1; // Privremena vrijednost: zamijeni je svojim rjesenjem.
}

int main() {
    int n;
    std::cout << "Unesi broj od 0 do 100: ";
    if (!(std::cin >> n) || n < 0 || n > 100) {
        std::cerr << "Unesi cijeli broj od 0 do 100.\n";
        return 1;
    }

    std::cout << "Zbir neparnih kvadrata je " << zbirNeparnihKvadrata(n) << '\n';
    return 0;
}
