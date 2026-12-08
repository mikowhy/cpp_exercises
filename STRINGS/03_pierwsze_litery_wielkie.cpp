// Ćwiczenie 03: Pierwsza litera każdego słowa na wielką
//
// Zadanie:
//   Napisz funkcję pierwszeWielkie, która zamienia na wielką
//   pierwszą literę każdego słowa. Pozostałe litery zostają bez zmian.
//   Słowo zaczyna się po spacji (lub na początku tekstu).
//   Przykład: "ala ma kota" -> "Ala Ma Kota"
//
// Wskazówka: pamiętaj, czy poprzedni znak był spacją.
//
// Kompilacja: g++ -std=c++17 -Wall 03_pierwsze_litery_wielkie.cpp -o prog && ./prog

#include <cctype>
#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string pierwszeWielkie(const std::string& s) {
    return s; // TODO: zmień
}

int main() {
    std::string test = "ala ma kota";
    std::cout << "Przed: " << test << "\n";
    std::cout << "Po:    " << pierwszeWielkie(test) << "\n";   // oczekiwane: Ala Ma Kota
    return 0;
}
