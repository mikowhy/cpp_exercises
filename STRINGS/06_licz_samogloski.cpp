// Ćwiczenie 06: Licz samogłoski
//
// Zadanie:
//   Napisz funkcję liczSamogloski, która zwraca liczbę samogłosek
//   (a, e, i, o, u, y) w tekście. Wielkie i małe litery liczą się tak samo.
//   Przykład: "Ala ma kota" -> 5
//
// Wskazówka: użyj std::tolower i porównaj znak z napisem "aeiouy".
//
// Kompilacja: g++ -std=c++17 -Wall 06_licz_samogloski.cpp -o prog && ./prog

#include <cctype>
#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
int liczSamogloski(const std::string& s) {
    return 0; // TODO: zmień
}

int main() {
    std::string test = "Ala ma kota";
    std::cout << "Przed: " << test << "\n";
    std::cout << "Po:    " << liczSamogloski(test) << "\n";   // oczekiwane: 5
    return 0;
}
