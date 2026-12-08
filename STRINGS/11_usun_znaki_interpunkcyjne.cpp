// Ćwiczenie 11: Usuń znaki interpunkcyjne i spacje
//
// Zadanie:
//   Napisz funkcję zostawLitery, która zwraca tekst zawierający
//   tylko litery i cyfry. Spacje, przecinki, kropki, wykrzykniki
//   i inne znaki są usuwane.
//   Przykład: "Ala, ma kota!" -> "Alamakota"
//
// Wskazówka: std::isalnum sprawdza, czy znak jest literą lub cyfrą.
//
// Kompilacja: g++ -std=c++17 -Wall 11_usun_znaki_interpunkcyjne.cpp -o prog && ./prog

#include <cctype>
#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
std::string zostawLitery(const std::string& s) {
    return s; // TODO: zmień
}

int main() {
    std::string t1 = "Ala, ma kota!";
    std::cout << "Przed: " << t1 << "\n";
    std::cout << "Po:    " << zostawLitery(t1) << "\n";   // oczekiwane: Alamakota

    std::string t2 = "Hello, World! 123";
    std::cout << "Przed: " << t2 << "\n";
    std::cout << "Po:    " << zostawLitery(t2) << "\n";   // oczekiwane: HelloWorld123
    return 0;
}
