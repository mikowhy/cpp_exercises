// Ćwiczenie 08: Licz słowa
//
// Zadanie:
//   Napisz funkcję liczSlowa, która zwraca liczbę słów w zdaniu.
//   Słowa są oddzielone jedną lub wieloma spacjami.
//   Przykład: "Ala   ma kota" -> 3
//
// Wskazówka: przejdź po znakach i licz miejsca, w których
// poprzedni znak był spacją, a obecny nie jest spacją.
//
// Kompilacja: g++ -std=c++17 -Wall 08_licz_slowa.cpp -o prog && ./prog

#include <cctype>
#include <iostream>
#include <string>

// TODO: zaimplementuj funkcję
int liczSlowa(const std::string& s) {
    return 0; // TODO: zmień
}

int main() {
    std::string t1 = "Ala   ma kota";
    std::cout << "Przed: " << t1 << "\n";
    std::cout << "Po:    " << liczSlowa(t1) << "\n";   // oczekiwane: 3

    std::string t2 = "";
    std::cout << "Przed: [" << t2 << "]\n";
    std::cout << "Po:    " << liczSlowa(t2) << "\n";   // oczekiwane: 0
    return 0;
}
