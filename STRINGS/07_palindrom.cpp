// Ćwiczenie 07: Palindrom
//
// Zadanie:
//   Napisz funkcję czyPalindrom, która sprawdza, czy tekst czyta się
//   tak samo od przodu i od tyłu. Ignoruj wielkość liter.
//   Przykłady: "kajak" -> true, "Kobyła" -> false, "kot" -> false
//
// Wskazówka: porównuj znaki z początku i z końca, idąc do środka.
//
// Kompilacja: g++ -std=c++17 -Wall 07_palindrom.cpp -o prog && ./prog

#include <cctype>
#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
bool czyPalindrom(const std::string& s) {
    return false; // TODO: zmień
}

int main() {
    std::cout << std::boolalpha;
    std::string t1 = "kajak";
    std::cout << "Przed: " << t1 << "\n";
    std::cout << "Po:    " << czyPalindrom(t1) << "\n";   // oczekiwane: true

    std::string t2 = "kot";
    std::cout << "Przed: " << t2 << "\n";
    std::cout << "Po:    " << czyPalindrom(t2) << "\n";   // oczekiwane: false

    std::string t3 = "Kajak";
    std::cout << "Przed: " << t3 << "\n";
    std::cout << "Po:    " << czyPalindrom(t3) << "\n";   // oczekiwane: true
    return 0;
}
