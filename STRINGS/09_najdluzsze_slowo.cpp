// Ćwiczenie 09: Najdłuższe słowo
//
// Zadanie:
//   Napisz funkcję najdluzszeSlowo, która zwraca najdłuższe słowo
//   w zdaniu. Słowa oddzielone są spacjami. Jeśli kilka słów ma tę
//   samą długość, zwróć pierwsze z nich.
//   Przykład: "Ala ma kota i psa" -> "kota"
//
// Wskazówka: użyj std::stringstream albo przejdź po znakach
// i zapamiętuj początek oraz długość bieżącego słowa.
//
// Kompilacja: g++ -std=c++17 -Wall 09_najdluzsze_slowo.cpp -o prog && ./prog

#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string najdluzszeSlowo(const std::string& s) {
    return ""; // TODO: zmień
}

int main() {
    std::string test = "Ala ma kota i psa";
    std::cout << "Przed: " << test << "\n";
    std::cout << "Po:    " << najdluzszeSlowo(test) << "\n";   // oczekiwane: kota
    return 0;
}
