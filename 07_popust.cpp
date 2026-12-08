/*
 * Zadatak 07: Podrazumijevani argument
 * Dopuniti cijenaSaPopustom tako da vrati cijenu umanjenu za popust,
 * ali nikad manju od nule. Poziv sa jednim argumentom koristi popust 0;
 * poziv sa dva argumenta koristi zadani popust. Podrazumijevana
 * vrijednost stoji u prototipu, a ne ponavlja se u definiciji.
 */

#include <iostream>

// Podrazumijevani popust vazi samo kada poziv ne navede drugi argument.
int cijenaSaPopustom(int cijena, int popust = 0);

int main() {
    int cijena;
    int popust;
    std::cout << "Unesi cijenu i popust u KM: ";
    if (!(std::cin >> cijena >> popust) || cijena < 0 || cijena > 1000 ||
        popust < 0 || popust > 1000) {
        std::cerr << "Unesi dvije nenegativne cijele vrijednosti do 1000.\n";
        return 1;
    }

    std::cout << "Bez popusta: " << cijenaSaPopustom(cijena) << '\n';
    std::cout << "S popustom: " << cijenaSaPopustom(cijena, popust) << '\n';
    return 0;
}

int cijenaSaPopustom(int cijena, int popust) {
    // TODO: Vrati cijenu umanjenu za popust, ali ne manje od nule.
    (void)cijena;
    (void)popust;
    return -1;
}
