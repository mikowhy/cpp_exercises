// Rozwiązanie ćwiczenia 03: Pierwsza litera każdego słowa na wielką

#include <cctype>    // std::toupper — zamiana na wielką literę
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string pierwszeWielkie(const std::string& s) {
    // Robimy kopię, żeby nie zmieniać oryginalnego tekstu.
    std::string wynik = s;

    // Zmienna mówi, czy teraz jesteśmy na początku słowa.
    // Na samym początku tekstu zaczyna się pierwsze słowo.
    bool poczatekSlowa = true;

    for (char& c : wynik) {
        // Spacja oznacza, że następne znaki to nowe słowo.
        if (c == ' ') {
            poczatekSlowa = true;
            continue;   // przechodzimy do następnego znaku
        }

        // Jeśli to początek słowa, zamieniamy literę na wielką.
        if (poczatekSlowa)
            c = std::toupper(static_cast<unsigned char>(c));

        // Ten znak już nie jest na początku słowa.
        poczatekSlowa = false;
    }

    return wynik;
}

int main() {
    std::string test = "ala ma kota";
    std::cout << pierwszeWielkie(test) << "\n";   // Ala Ma Kota
    return 0;
}
