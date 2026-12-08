// Ćwiczenie 04: Usuń podwójne spacje
//
// Zadanie:
//   Napisz funkcję usunPodwojneSpacje, która zamienia każdą
//   sekwencję kolejnych spacji na jedną spację.
//   Przykład: "Ala   ma  kota" -> "Ala ma kota"
//
// Wskazówka: dopisuj znak do wyniku, ale nie dopisuj spacji,
// jeśli poprzedni znak wyniku też jest spacją.
//
// Kompilacja: g++ -std=c++17 -Wall 04_usun_podwojne_spacje.cpp -o prog && ./prog

#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string usunPodwojneSpacje(const std::string& s) {
    return s; // TODO: zmień
}

int main() {
    std::string test = "Ala   ma  kota";
    std::cout << "Przed: [" << test << "]\n";
    std::cout << "Po:    [" << usunPodwojneSpacje(test) << "]\n";   // oczekiwane: Ala ma kota
    return 0;
}
