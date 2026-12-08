// Rozwiązanie ćwiczenia 08: Licz słowa

#include <cctype>    // std::isspace — sprawdza, czy znak to spacja
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

int liczSlowa(const std::string& s) {
    // Ile słów już policzyliśmy.
    int licznik = 0;

    // Czy teraz jesteśmy wewnątrz słowa?
    bool wSlowie = false;

    for (char c : s) {
        if (std::isspace(static_cast<unsigned char>(c))) {
            // Spacja: kończy się słowo (albo to kolejna spacja).
            wSlowie = false;
        } else if (!wSlowie) {
            // Nie-spacja, a wcześniej byliśmy poza słowem:
            // to początek nowego słowa, liczymy je.
            ++licznik;
            wSlowie = true;
        }
        // Nie-spacja w środku słowa: nic nie robimy.
    }

    return licznik;
}

int main() {
    std::cout << liczSlowa("Ala   ma kota") << "\n";   // 3
    std::cout << liczSlowa("") << "\n";                 // 0
    return 0;
}
