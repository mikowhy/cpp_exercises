// Rozwiązanie ćwiczenia 11: Usuń znaki interpunkcyjne i spacje

#include <cctype>    // std::isalnum — sprawdza, czy znak to litera lub cyfra
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string zostawLitery(const std::string& s) {
    // Tu budujemy nowy tekst tylko z literami i cyframi.
    std::string wynik;

    for (char c : s)
        // isalnum zwraca "prawda", gdy znak to litera albo cyfra.
        // Dopisujemy tylko takie znaki; reszta (spacje, przecinki,
        // wykrzykniki) po prostu jest pomijana.
        if (std::isalnum(static_cast<unsigned char>(c)))
            wynik += c;

    return wynik;
}

int main() {
    std::cout << zostawLitery("Ala, ma kota!") << "\n";    // Alamakota
    std::cout << zostawLitery("Hello, World! 123") << "\n"; // HelloWorld123
    return 0;
}
