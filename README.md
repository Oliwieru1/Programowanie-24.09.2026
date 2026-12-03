# Baza Danych Szkoły (C++)

Prosty program konsolowy w języku C++ zarządzający bazą uczniów w szkole z wykorzystaniem programowania obiektowego oraz dynamicznych tablic (`std::vector`).

## Opis działania programu
Program wczytuje nieuporządkowaną listę uczniów z pliku tekstowego, automatycznie przydziela ich do odpowiednich klas, sortuje zarówno klasy, jak i uczniów alfabetycznie, wyświetla wynik na ekranie, a następnie zapisuje posortowaną bazę do nowego pliku.

## Struktura klas
Projekt składa się z trzech głównych klas:

1. **`Uczen`** – przechowuje dane pojedynczego ucznia (`imie`, `nazwisko`, `nazwaKlasy`, `numer`).
   * `wczytaj()` – wczytuje dane jednego ucznia z pliku.
   * `zapisz()` – zapisuje dane ucznia do pliku.
   * `wypisz()` – wyświetla ucznia w konsoli.
2. **`Klasa`** – przechowuje nazwę klasy, dynamiczny wektor uczniów (`vector<Uczen>`) oraz aktualną liczbę uczniów (`rozmiar`).
   * `sortuj()` – sortuje uczniów w klasie alfabetycznie według nazwisk (sortowanie bąbelkowe).
   * `wypisz()` – wypisuje nazwę klasy, liczbę uczniów oraz ich pełną listę.
   * `wczytaj()` – wczytuje dane ucznia korzystając z metody `Uczen::wczytaj()`.
   * `zapisz()` – zapisuje wszystkich uczniów z danej klasy do pliku.
3. **`Szkola`** – przechowuje dynamiczny wektor wszystkich klas (`vector<Klasa>`).
   * `sortuj()` – sortuje klasy w szkole alfabetycznie według ich nazw.
   * `wypisz()` – wyświetla całą szkołę z podziałem na klasy.
   * `wczytaj()` – otwiera plik wejściowy, wczytuje dane przy użyciu `Klasa::wczytaj()` i grupuje uczniów do odpowiednich klas.
   * `zapisz()` – zapisuje całą posortowaną bazę szkoły do pliku wyjściowego.

## Format pliku wejściowego (`uczniowie.txt`)
Plik `uczniowie.txt` musi znajdować się w tym samym folderze co plik wykonywalny programu. Każdy uczeń powinien być zapisany w osobnej linii w formacie:
`Imie Nazwisko Klasa Numer`

Przykładowa zawartość pliku:
```text
Jan Kowalski 2ATI 5
Anna Nowak 1BTI 12
Piotr Zielinski 2ATI 18
Kasia Adamczyk 1BTI 1
Marek Wisniewski 2ATI 22
```

## Jak uruchomić projekt?
1. Upewnij się, że w folderze z kodem znajduje się plik `uczniowie.txt`.
2. Skompiluj plik `main.cpp` za pomocą dowolnego kompilatora C++ (np. GCC / MinGW, Code::Blocks, Dev-C++, Visual Studio):
   ```bash
   g++ main.cpp -o baza_szkoly
   ```
3. Uruchom program:
   ```bash
   ./baza_szkoly
   ```
4. Posortowane dane zostaną wyświetlone w konsoli oraz zapisane w pliku `wynik.txt`.
