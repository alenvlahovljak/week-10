/*
 * Zadatak 06: Broj u zadatom intervalu
 * Dopuniti ograniciBroj: broj ispod intervala postaje najmanji, broj
 * iznad intervala postaje najveci, a broj unutar intervala ostaje isti.
 * Preko parametra promijenjen javiti je li se broj promijenio.
 * Oba izlazna parametra su reference; koristiti if, bez petlje.
 */

#include <iostream>

// Ogranicava broj i javlja je li se vrijednost promijenila.
void ograniciBroj(int& broj, int najmanji, int najveci, bool& promijenjen) {
    // TODO: Postavi promijenjen u oba slucaja; po potrebi promijeni broj.
    (void)broj;
    (void)najmanji;
    (void)najveci;
    (void)promijenjen;
}

int main() {
    int broj;
    int najmanji;
    int najveci;
    std::cout << "Unesi broj i granice intervala: ";
    if (!(std::cin >> broj >> najmanji >> najveci) || najmanji > najveci) {
        std::cerr << "Unesi tri cijela broja s ispravnim granicama.\n";
        return 1;
    }

    bool promijenjen = true; // Provjerava i slucaj kada broj ostaje isti.
    ograniciBroj(broj, najmanji, najveci, promijenjen);
    std::cout << "Broj poslije poziva: " << broj << '\n';
    std::cout << "Promijenjen: " << (promijenjen ? "da" : "ne") << '\n';
    return 0;
}
