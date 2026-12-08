/*
 * Zadatak 03: Preopterecenje funkcije
 * Dopuniti dvije verzije trajanjeUMinutama: prva prima samo sate,
 * a druga sate i dodatne minute. Uporediti pozive u main().
 * Koncepti: isti naziv funkcije, razlicit broj parametara, izbor
 * odgovarajuce verzije pri pozivu i povratna vrijednost.
 */

#include <iostream>

// Pretvara cijele sate u minute.
int trajanjeUMinutama(int sati) {
    return sati * 60;
}

// Isti naziv, ali dva parametra: sati i dodatne minute.
int trajanjeUMinutama(int sati, int minute) {
    return sati * 60 + minute;
}

int main() {
    int sati;
    int minute;
    std::cout << "Unesi sate i dodatne minute: ";
    if (!(std::cin >> sati >> minute) || sati < 0 || sati > 1000 ||
        minute < 0 || minute > 59) {
        std::cerr << "Unesi 0-1000 sati i 0-59 minuta.\n";
        return 1;
    }

    std::cout << "Samo sati: " << trajanjeUMinutama(sati) << '\n';
    std::cout << "Sati i minute: " << trajanjeUMinutama(sati, minute) << '\n';
    return 0;
}
