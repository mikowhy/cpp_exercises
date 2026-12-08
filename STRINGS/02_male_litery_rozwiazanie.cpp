// Rozwiązanie ćwiczenia 02: Wszystkie litery na małe

#include <cctype>    // std::tolower — zamiana na małą literę
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string naMale(const std::string& s) {
    // Robimy kopię, żeby nie zmieniać oryginalnego tekstu.
    std::string wynik = s;

    // Idziemy po każdym znaku i zamieniamy go na małą literę.
    // Znaki, które nie są literami, zostają bez zmian.
    for (char& c : wynik)
        c = std::tolower(static_cast<unsigned char>(c));

    return wynik;
}

int main() {
    std::string test = "ALA MA KOTA";
    std::cout << naMale(test) << "\n";      // ala ma kota
    return 0;
}
