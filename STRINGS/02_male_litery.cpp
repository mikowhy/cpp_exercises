// Ćwiczenie 02: Wszystkie litery na małe
//
// Zadanie:
//   Napisz funkcję naMale, która zwraca tekst, w którym
//   wszystkie litery są małe. Inne znaki zostają bez zmian.
//   Przykład: "ALA MA KOTA" -> "ala ma kota"
//
// Wskazówka: przejdź pętlą po znakach i użyj std::tolower.
//
// Kompilacja: g++ -std=c++17 -Wall 02_male_litery.cpp -o prog && ./prog

#include <cctype>
#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string naMale(const std::string& s) {
    return s; // TODO: zmień, żeby zwracało tekst małymi literami
}

int main() {
    std::string test = "ALA MA KOTA";
    std::cout << "Przed: " << test << "\n";
    std::cout << "Po:    " << naMale(test) << "\n";      // oczekiwane: ala ma kota
    return 0;
}
