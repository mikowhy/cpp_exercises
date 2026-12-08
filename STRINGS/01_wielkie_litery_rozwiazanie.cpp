// Rozwiązanie ćwiczenia 01: Wszystkie litery na wielkie

#include <cctype>    // std::toupper — zamiana na wielką literę
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string naWielkie(const std::string& s) {
    // Robimy kopię, żeby nie zmieniać oryginalnego tekstu.
    std::string wynik = s;

    // Idziemy po każdym znaku i zamieniamy go na wielką literę.
    // Znaki, które nie są literami (spacje, cyfry), zostają bez zmian.
    for (char& c : wynik)
        c = std::toupper(static_cast<unsigned char>(c));

    return wynik;
}

int main() {
    std::string test = "ala ma kota";
    std::cout << naWielkie(test) << "\n";   // ALA MA KOTA
    return 0;
}
