/*
 * Zadatak 01: Prenos po vrijednosti i po referenci
 * Polazni broj u main() je 4. Dopuniti dvije funkcije koje dodaju 3:
 * prva vraca novu vrijednost, a druga mijenja proslijedjeni broj.
 * Prije pokretanja predvidjeti ispis prije i poslije svakog poziva.
 * Koncepti: argument i parametar, kopija vrijednosti, referenca int&,
 * povratna vrijednost naspram funkcije void.
 */

#include <iostream>

// Funkcija prima kopiju i vraca uvecanu vrijednost.
int dodajTriKopiji(int broj) {
    // TODO X: Povecaj parametar i vrati rezultat.
    (void)broj;
    return -1;
}

// Funkcija mijenja originalnu varijablu preko reference.
void dodajTriOriginalu(int& broj) {
    // TODO X: Povecaj originalni broj za tri.
    (void)broj;
}

int main() {
    int broj = 4;
    std::cout << "Pocetak: " << broj << '\n';
    std::cout << "Rezultat kopije: " << dodajTriKopiji(broj) << '\n';
    std::cout << "Poslije kopije: " << broj << '\n';
    dodajTriOriginalu(broj);
    std::cout << "Poslije reference: " << broj << '\n';
    return 0;
}
