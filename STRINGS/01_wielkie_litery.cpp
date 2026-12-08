// Ćwiczenie 01: Wszystkie litery na wielkie
//
// Zadanie:
//   Napisz funkcję naWielkie, która zwraca tekst, w którym
//   wszystkie litery są wielkie. Inne znaki zostają bez zmian.
//   Przykład: "ala ma kota" -> "ALA MA KOTA"
//
// Wskazówka: przejdź pętlą po znakach i użyj std::toupper.
//
// Kompilacja: g++ -std=c++17 -Wall 01_wielkie_litery.cpp -o prog && ./prog

#include <cctype>
#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string naWielkie(const std::string& s) {
    return s; // TODO: zmień, żeby zwracało tekst wielkimi literami
}

int main() {
    std::string test = "ala ma kota";
    std::cout << "Przed: " << test << "\n";
    std::cout << "Po:    " << naWielkie(test) << "\n";   // oczekiwane: ALA MA KOTA
    return 0;
}
