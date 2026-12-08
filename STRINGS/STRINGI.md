# Operacje na tekstach w C++ — `char`, `std::string`

Ta ściąga pokazuje najczęstsze operacje na tekstach z przykładami kodu.
Każdy przykład to gotowy program — skopiuj do pliku `.cpp`, skompiluj i uruchom:

```bash
g++ -std=c++17 -Wall plik.cpp -o prog && ./prog
```

Potrzebne `#include`: `<string>` dla `std::string`, `<cctype>` dla funkcji znaków, `<sstream>` dla podziału na słowa. Zasada ogólna: `#include` — patrz [PORADNIK.md](../PORADNIK.md), sekcja 3.

---

## 1. `char` vs `std::string` vs `"..."`

- `'A'` — **jeden znak**, pojedyncze apostrofy, typ `char`.
- `"Ala"` — **tekst** (literał), cudzysłowy.
- `std::string` — zmienna, która przechowuje tekst dowolnej długości.

```cpp
#include <iostream>
#include <string>

int main() {
    char litera = 'A';          // jeden znak: apostrofy
    std::string slowo = "Ala";  // tekst: cudzysłowy, zmienna typu std::string
    std::cout << litera << "\n";
    std::cout << slowo << "\n";
    return 0;
}
```

---

## 2. Tworzenie, łączenie i dopisywanie

```cpp
#include <iostream>
#include <string>

int main() {
    std::string imie = "Ala";
    std::string powitanie = "Witaj, " + imie + "!";  // łączenie operatorem +
    imie += " Kowalska";                             // dopisanie operatorem +=
    std::cout << powitanie << "\n";
    std::cout << imie << "\n";
    return 0;
}
```

> Uwaga: `"abc" + "def"` **nie działa** — przynajmniej jeden składnik musi być `std::string`.

---

## 3. Wczytywanie tekstu z klawiatury

- `std::cin >> s` — czyta **jedno słowo** (do pierwszej spacji lub Entera).
- `std::getline(std::cin, s)` — czyta **całą linię**, także ze spacjami.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string slowo, zdanie;
    std::cout << "Podaj slowo: ";
    std::cin >> slowo;                  // czyta do pierwszej spacji
    std::cin.ignore(1000, '\n');        // zjada resztę linii po >> (w tym Enter)
    std::cout << "Podaj zdanie: ";
    std::getline(std::cin, zdanie);     // czyta całą linię
    std::cout << slowo << " | " << zdanie << "\n";
    return 0;
}
```

> Pułapka: po `std::cin >> liczba` zostaje w buforze znak nowej linii. Bez `cin.ignore(...)` albo `getline` zwróci pusty tekst.

---

## 4. Długość i dostęp do znaków

- `s.size()` (to samo co `s.length()`) — liczba znaków.
- `s[i]` — znak na pozycji `i` (numeracja od **0**). Nie sprawdza zakresu.
- `s.at(i)` — to samo, ale rzuca wyjątek, gdy `i` jest poza zakresem.
- `s.front()`, `s.back()` — pierwszy i ostatni znak.
- `s.empty()` — `true`, gdy tekst jest pusty.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string s = "Programowanie";
    std::cout << "Dlugosc: " << s.size() << "\n";            // 13
    std::cout << "Pierwszy: " << s[0] << "\n";               // P
    std::cout << "Ostatni: " << s.back() << "\n";            // e
    std::cout << "Znak nr 3: " << s.at(3) << "\n";           // g
    std::cout << "Czy pusty: " << (s.empty() ? "tak" : "nie") << "\n";
    return 0;
}
```

---

## 5. Modyfikacja tekstu

- `push_back(c)` — dodaje znak na końcu.
- `append(t)` — dodaje tekst na końcu.
- `insert(poz, t)` — wstawia tekst na pozycji `poz`.
- `erase(poz, ile)` — usuwa `ile` znaków od pozycji `poz`.
- `replace(poz, ile, t)` — zamienia `ile` znaków od pozycji `poz` na tekst `t`.
- `clear()` — czyści cały tekst.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string s = "Hello";
    s.push_back('!');            // "Hello!"
    s.append(" World");          // "Hello! World"
    s.insert(0, ">> ");          // ">> Hello! World"
    s.erase(0, 3);               // "Hello! World"
    s.replace(0, 5, "Czesc");    // "Czesc! World"
    std::cout << s << "\n";
    s.clear();
    std::cout << "Pusty? " << s.empty() << "\n";   // 1
    return 0;
}
```

---

## 6. Wycinanie, szukanie i porównywanie

- `s.substr(poz, ile)` — fragment tekstu; bez drugiego argumentu — do końca.
- `s.find(t)` — pozycja pierwszego wystąpienia `t` (albo `std::string::npos`, gdy go nie ma).
- `s.find(t, od)` — szuka od pozycji `od`.
- `s.rfind(t)` — pozycja **ostatniego** wystąpienia.
- `std::string::npos` — wartość oznaczająca „nie znaleziono”.
- `==`, `!=`, `<`, `>` — porównywanie tekstów (kolejność alfabetyczna).

```cpp
#include <iostream>
#include <string>

int main() {
    std::string s = "kot ma kota";
    std::cout << s.substr(0, 3) << "\n";              // kot
    std::cout << s.substr(7) << "\n";                 // kota
    std::cout << "find kot: " << s.find("kot") << "\n";        // 0
    std::cout << "find od 1: " << s.find("kot", 1) << "\n";    // 7
    std::cout << "rfind kot: " << s.rfind("kot") << "\n";      // 7
    if (s.find("pies") == std::string::npos)
        std::cout << "Brak psa\n";
    if (s == "kot ma kota")
        std::cout << "Rowne\n";
    if (std::string("abc") < "abd")                   // jeden operand to std::string
        std::cout << "abc < abd\n";
    return 0;
}
```

> Pułapka: `"abc" < "abd"` (dwa literały) porównuje **adresy w pamięci**, nie tekst. Zawsze wystarczy, że jeden z operandów to `std::string`.

---

## 7. Zamiana liczba ↔ tekst

- `std::to_string(liczba)` — liczba → tekst.
- `std::stoi(tekst)` — tekst → liczba całkowita (`int`).
- `std::stod(tekst)` — tekst → liczba zmiennoprzecinkowa (`double`).

```cpp
#include <iostream>
#include <string>

int main() {
    int liczba = 42;
    std::string tekst = std::to_string(liczba);   // "42"
    std::cout << tekst + "0" << "\n";             // 420 (to nadal tekst)
    std::string dane = "123";
    int x = std::stoi(dane);                      // 123 jako liczba
    std::cout << x + 1 << "\n";                   // 124
    double d = std::stod("2.5");
    std::cout << d * 2 << "\n";                   // 5
    return 0;
}
```

> `std::stoi("abc")` rzuca wyjątek — zamieniaj tylko tekst, który na pewno jest liczbą.

---

## 8. Znaki — `<cctype>`

Funkcje sprawdzające znak: `isalpha` (litera), `isdigit` (cyfra), `isupper` / `islower`, `isspace` (spacja, Enter, tab).
Funkcje zmieniające: `toupper`, `tolower`.

> Przy wywołaniu rzutuj znak na `static_cast<unsigned char>(c)` — chroni to przed błędami dla znaków spoza ASCII.

```cpp
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string s = "Ala ma 2 koty!";
    int litery = 0, cyfry = 0, spacje = 0;
    for (char c : s) {
        if (std::isalpha(static_cast<unsigned char>(c)))      ++litery;
        else if (std::isdigit(static_cast<unsigned char>(c))) ++cyfry;
        else if (std::isspace(static_cast<unsigned char>(c))) ++spacje;
    }
    std::cout << "litery=" << litery << " cyfry=" << cyfry << " spacje=" << spacje << "\n";
    for (char &c : s)
        c = std::toupper(static_cast<unsigned char>(c));
    std::cout << s << "\n";                                  // ALA MA 2 KOTY!
    return 0;
}
```

---

## 9. Przechodzenie po tekście

Dwa sposoby:
- pętla po indeksach — gdy potrzebujesz numeru pozycji,
- pętla po znakach (`for (char c : s)`) — gdy interesuje Cię tylko znak.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string s = "abc";
    for (size_t i = 0; i < s.size(); ++i)      // po indeksach
        std::cout << i << ":" << s[i] << " ";
    std::cout << "\n";
    for (char c : s)                            // po znakach
        std::cout << c << "-";
    std::cout << "\n";
    return 0;
}
```

---

## 10. Typowe problemy z tekstami

### a) Palindrom — czy tekst czyta się tak samo od tyłu?

```cpp
#include <iostream>
#include <string>

bool czyPalindrom(const std::string& s) {
    for (size_t i = 0; i < s.size() / 2; ++i)
        if (s[i] != s[s.size() - 1 - i])
            return false;
    return true;
}

int main() {
    std::string a = "kajak", b = "kot";
    std::cout << a << ": " << (czyPalindrom(a) ? "tak" : "nie") << "\n";  // tak
    std::cout << b << ": " << (czyPalindrom(b) ? "tak" : "nie") << "\n";  // nie
    return 0;
}
```

### b) Podział zdania na słowa

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::string zdanie = "Ala ma kota";
    std::stringstream ss(zdanie);
    std::string slowo;
    int licznik = 0;
    while (ss >> slowo) {          // >> pomija spacje i czyta kolejne słowa
        ++licznik;
        std::cout << licznik << ": " << slowo << "\n";
    }
    return 0;
}
```

### c) Liczenie wystąpień podsłowa

```cpp
#include <iostream>
#include <string>

int main() {
    std::string tekst = "kot ma kota, kot spi";
    std::string szukane = "kot";
    int ile = 0;
    size_t poz = tekst.find(szukane);
    while (poz != std::string::npos) {
        ++ile;
        poz = tekst.find(szukane, poz + szukane.size());   // szukaj dalej
    }
    std::cout << "Wystapien: " << ile << "\n";              // 3
    return 0;
}
```

### d) Usunięcie spacji i znaków interpunkcyjnych

```cpp
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string s = "Ala, ma kota!";
    std::string wynik;
    for (char c : s)
        if (std::isalpha(static_cast<unsigned char>(c)))
            wynik += c;                 // zostawiamy tylko litery
    std::cout << wynik << "\n";         // Alamakota
    return 0;
}
```

### e) Szyfr Cezara — przesunięcie liter

```cpp
#include <iostream>
#include <string>

int main() {
    std::string tekst = "abc XYZ";
    int przesuniecie = 3;
    std::string wynik = tekst;
    for (char &c : wynik) {
        if (c >= 'a' && c <= 'z')
            c = 'a' + (c - 'a' + przesuniecie) % 26;
        else if (c >= 'A' && c <= 'Z')
            c = 'A' + (c - 'A' + przesuniecie) % 26;
    }
    std::cout << wynik << "\n";         // def ABC
    return 0;
}
```

---

## 11. Najczęstsze pułapki

- **`"a" + "b"`** — nie łączy dwóch literałów; użyj `std::string`.
- **`s[i]` poza zakresem** — błąd w czasie działania (nie ma ostrzeżenia). Gdy nie masz pewności, użyj `s.at(i)`.
- **`size()` to `size_t` (liczba bez znaku)** — porównanie z `int` daje ostrzeżenie `-Wsign-compare`. Dlatego w pętlach pisz `size_t i`.
- **Polskie znaki w `std::string`** — litera `ą` zajmuje w UTF-8 **2 bajty**, więc `"ą"` ma `size()` równe 2. `size()` i `s[i]` liczą bajty, nie litery.
- **`cin >>` a `getline`** — po `cin >>` zostaje Enter w buforze; zobacz sekcję 3.

---

## 12. Ćwiczenia

Każde ćwiczenie to osobny plik w tym katalogu. W pliku jest opis zadania i szkielet funkcji z `TODO` — uzupełnij go i uruchom.

1. [Wszystkie litery na wielkie](01_wielkie_litery.cpp) — `"ala ma kota"` → `"ALA MA KOTA"`
2. [Wszystkie litery na małe](02_male_litery.cpp) — `"ALA MA KOTA"` → `"ala ma kota"`
3. [Pierwsze litery słów na wielkie](03_pierwsze_litery_wielkie.cpp) — `"ala ma kota"` → `"Ala Ma Kota"`
4. [Usuń podwójne spacje](04_usun_podwojne_spacje.cpp) — `"Ala   ma  kota"` → `"Ala ma kota"`
5. [Odwróć tekst](05_odwroc_tekst.cpp) — `"kot"` → `"tok"`
6. [Licz samogłoski](06_licz_samogloski.cpp) — `"Ala ma kota"` → `5`
7. [Palindrom](07_palindrom.cpp) — `"kajak"` → tak, `"kot"` → nie
8. [Licz słowa](08_licz_slowa.cpp) — `"Ala   ma kota"` → `3`
9. [Najdłuższe słowo](09_najdluzsze_slowo.cpp) — `"Ala ma kota i psa"` → `"kota"`
10. [Szyfr Cezara](10_szyfr_cezara.cpp) — `"abc XYZ"`, przesunięcie `3` → `"def ABC"`
11. [Usuń znaki interpunkcyjne i spacje](11_usun_znaki_interpunkcyjne.cpp) — `"Ala, ma kota!"` → `"Alamakota"`
