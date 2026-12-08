// Rozwiązanie ćwiczenia 04: Usuń podwójne spacje

#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string usunPodwojneSpacje(const std::string& s) {
    // Tu budujemy nowy tekst bez podwójnych spacji.
    std::string wynik;

    for (char c : s) {
        // Jeśli obecny znak to spacja, a ostatni znak w wyniku
        // też jest spacją, to pomijamy ten znak.
        // (sprawdzamy też, czy wynik nie jest pusty, żeby nie
        //  pytać o ostatni znak pustego tekstu)
        if (c == ' ' && !wynik.empty() && wynik.back() == ' ')
            continue;   // pomiń spację

        // W każdym innym przypadku dopisujemy znak do wyniku.
        wynik += c;
    }

    return wynik;
}

int main() {
    std::string test = "Ala   ma  kota";
    std::cout << usunPodwojneSpacje(test) << "\n";   // Ala ma kota
    return 0;
}
