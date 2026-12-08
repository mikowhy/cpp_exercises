// Ćwiczenie 10: Szyfr Cezara
//
// Zadanie:
//   Napisz funkcję szyfruj, która przesuwa każdą literę alfabetu
//   o podaną liczbę pozycji. Litery przesuwają się cyklicznie
//   (po Z wraca A, po z wraca a). Inne znaki zostają bez zmian.
//   Przykład: szyfruj("abc XYZ", 3) -> "def ABC"
//
// Wskazówka: dla małej litery: 'a' + (c - 'a' + przesuniecie) % 26
//
// Kompilacja: g++ -std=c++17 -Wall 10_szyfr_cezara.cpp -o prog && ./prog

#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string szyfruj(const std::string& s, int przesuniecie) {
    return s; // TODO: zmień
}

int main() {
    std::string t1 = "abc XYZ";
    std::cout << "Przed: " << t1 << "\n";
    std::cout << "Po:    " << szyfruj(t1, 3) << "\n";    // oczekiwane: def ABC

    std::string t2 = "def ABC";
    std::cout << "Przed: " << t2 << "\n";
    std::cout << "Po:    " << szyfruj(t2, -3) << "\n";   // oczekiwane: abc XYZ
    return 0;
}
