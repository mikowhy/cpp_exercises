// Rozwiązanie ćwiczenia 07: Palindrom

#include <cctype>    // std::tolower — zamiana na małą literę
#include <cstddef>   // std::size_t — typ na indeksy i rozmiary
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

bool czyPalindrom(const std::string& s) {
    // lewy zaczyna od pierwszego znaku, prawy "za" ostatnim znakiem.
    std::size_t lewy = 0;
    std::size_t prawy = s.size();

    // Idziemy od obu końców do środka.
    // Warunek lewy + 1 < prawy oznacza: są jeszcze co najmniej
    // dwa znaki do porównania.
    while (lewy + 1 < prawy) {
        --prawy;   // cofamy prawy wskaźnik na ostatni nieporównany znak

        // Zamieniamy oba znaki na małe litery, żeby "K" i "k" były równe.
        char a = std::tolower(static_cast<unsigned char>(s[lewy]));
        char b = std::tolower(static_cast<unsigned char>(s[prawy]));

        // Jeśli znaki z obu końców są różne, to nie jest palindrom.
        if (a != b)
            return false;

        ++lewy;   // przesuwamy lewy wskaźnik w prawo
    }

    // Wszystkie pary się zgadzają, więc to palindrom.
    return true;
}

int main() {
    std::cout << std::boolalpha;   // wypisuj true/false zamiast 1/0
    std::cout << czyPalindrom("kajak") << "\n";   // true
    std::cout << czyPalindrom("kot") << "\n";     // false
    std::cout << czyPalindrom("Kajak") << "\n";   // true
    return 0;
}
