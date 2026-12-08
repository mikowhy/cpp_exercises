// Rozwiązanie ćwiczenia 10: Szyfr Cezara

#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string szyfruj(const std::string& s, int przesuniecie) {
    // Robimy kopię, żeby nie zmieniać oryginalnego tekstu.
    std::string wynik = s;

    for (char& c : wynik) {
        // Małe litery: a..z mają kody 'a'..'z'.
        if (c >= 'a' && c <= 'z') {
            // c - 'a' daje numer litery (a=0, b=1, ..., z=25).
            // Dodajemy przesunięcie i bierzemy resztę z dzielenia przez 26,
            // żeby po z wracać do a.
            // Dodatkowe + 26 i ponowne % 26 pilnują, żeby wynik był dodatni
            // także dla ujemnego przesunięcia (np. -3).
            int p = ((c - 'a' + przesuniecie) % 26 + 26) % 26;
            c = 'a' + p;   // zamieniamy numer z powrotem na literę
        }
        // Wielkie litery: to samo, ale z 'A'.
        else if (c >= 'A' && c <= 'Z') {
            int p = ((c - 'A' + przesuniecie) % 26 + 26) % 26;
            c = 'A' + p;
        }
        // Inne znaki (spacje, cyfry, ...) zostają bez zmian.
    }

    return wynik;
}

int main() {
    std::cout << szyfruj("abc XYZ", 3) << "\n";    // def ABC
    std::cout << szyfruj("def ABC", -3) << "\n";   // abc XYZ
    return 0;
}
