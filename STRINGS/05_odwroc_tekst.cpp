// Ćwiczenie 05: Odwróć tekst
//
// Zadanie:
//   Napisz funkcję odwroc, która zwraca tekst zapisany od tyłu.
//   Przykład: "kot" -> "tok"
//
// Wskazówka: przejdź pętlą od ostatniego znaku do pierwszego
// albo użyj std::string::operator[] z indeksem liczonym od końca.
//
// Kompilacja: g++ -std=c++17 -Wall 05_odwroc_tekst.cpp -o prog && ./prog

#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string odwroc(const std::string& s) {
    return s; // TODO: zmień
}

int main() {
    std::string test = "Programowanie";
    std::cout << "Przed: " << test << "\n";
    std::cout << "Po:    " << odwroc(test) << "\n";     // oczekiwane: einawomargorP
    return 0;
}
