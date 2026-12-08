// Rozwiązanie ćwiczenia 09: Najdłuższe słowo

#include <cctype>    // std::isspace — sprawdza, czy znak to spacja
#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string najdluzszeSlowo(const std::string& s) {
    // najdluzsze — najdłuższe słowo znalezione do tej pory.
    // biezace — słowo, które właśnie budujemy znak po znaku.
    std::string najdluzsze, biezace;

    for (char c : s) {
        if (std::isspace(static_cast<unsigned char>(c))) {
            // Spacja kończy bieżące słowo.
            // Jeśli jest dłuższe od najdłuższego, zapamiętujemy je.
            if (biezace.size() > najdluzsze.size())
                najdluzsze = biezace;

            // Zaczynamy budować następne słowo od zera.
            biezace.clear();
        } else {
            // Nie-spacja: dopisujemy literę do bieżącego słowa.
            biezace += c;
        }
    }

    // Ostatnie słowo nie kończy się spacją, więc sprawdzamy je osobno.
    if (biezace.size() > najdluzsze.size())
        najdluzsze = biezace;

    return najdluzsze;
}

int main() {
    std::cout << najdluzszeSlowo("Ala ma kota i psa") << "\n";   // kota
    return 0;
}
