// Rozwiązanie ćwiczenia 06: Licz samogłoski

#include <cctype>    // std::tolower — zamiana na małą literę
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

int liczSamogloski(const std::string& s) {
    // Lista samogłosek (same małe litery).
    const std::string samogloski = "aeiouy";

    // Ile samogłosek już znaleźliśmy.
    int licznik = 0;

    for (char c : s) {
        // Zamieniamy znak na małą literę, żeby "A" i "a" liczyły się tak samo.
        char mala = std::tolower(static_cast<unsigned char>(c));

        // find zwraca pozycję znaku w napisie "aeiouy".
        // Jeśli nie znalazł, zwraca std::string::npos — wtedy to nie samogłoska.
        if (samogloski.find(mala) != std::string::npos)
            ++licznik;   // znaleźliśmy samogłoskę, dodajemy 1
    }

    return licznik;
}

int main() {
    std::string test = "Ala ma kota";
    std::cout << liczSamogloski(test) << "\n";   // 5
    return 0;
}
