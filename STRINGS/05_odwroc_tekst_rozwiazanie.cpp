// Rozwiązanie ćwiczenia 05: Odwróć tekst

#include <iostream>  // std::cout — wypisywanie na ekran
#include <string>    // std::string — tekst

std::string odwroc(const std::string& s) {
    // s.rbegin() i s.rend() to "iteratory odwrotne":
    // idą od ostatniego znaku do pierwszego.
    // Konstruktor std::string przepisuje te znaki w tej kolejności.
    return std::string(s.rbegin(), s.rend());
}

int main() {
    std::string test = "Programowanie";
    std::cout << odwroc(test) << "\n";     // einawomargorP
    return 0;
}
