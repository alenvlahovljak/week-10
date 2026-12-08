/*
 * Zadatak 02: Udaljenost dva broja
 * Dopuniti udaljenost(prvi, drugi) tako da vrati nenegativnu razliku.
 * Koristiti if; petlja nije potrebna. Ulazi su od -1000 do 1000.
 * Provjeriti i slucaj kada su brojevi jednaki.
 */

#include <iostream>

// Vraca nenegativnu razliku dva broja iz intervala [-1000, 1000].
int udaljenost(int prvi, int drugi) {
    // TODO: Pomocu if odredi koji broj je veci i vrati razliku.
    (void)prvi;
    (void)drugi;
    return -1; // Privremena vrijednost: zamijeni je svojim rjesenjem.
}

int main() {
    int prvi;
    int drugi;
    std::cout << "Unesi dva broja od -1000 do 1000: ";
    if (!(std::cin >> prvi >> drugi) || prvi < -1000 || prvi > 1000 ||
        drugi < -1000 || drugi > 1000) {
        std::cerr << "Unesi dva cijela broja od -1000 do 1000.\n";
        return 1;
    }

    std::cout << "Udaljenost je " << udaljenost(prvi, drugi) << '\n';
    return 0;
}
