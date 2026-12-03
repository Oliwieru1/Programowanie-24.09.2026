#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

class Uczen {
public:
    string imie;
    string nazwisko;
    string nazwaKlasy;
    int numer;

    // 1. Wczytaj z pliku (1 uczen)
    bool wczytaj(ifstream& plik) {
        if (plik >> imie >> nazwisko >> nazwaKlasy >> numer) {
            return true;
        }
        return false;
    }

    // 2. Zapisz do pliku
    void zapisz(ofstream& plik) {
        plik << imie << " " << nazwisko << " " << nazwaKlasy << " " << numer << endl;
    }

    // 3. Wypisz
    void wypisz() {
        cout << "  " << numer << ". " << imie << " " << nazwisko << " (" << nazwaKlasy << ")" << endl;
    }
};

class Klasa {
public:
    string nazwa;
    vector<Uczen> uczniowie;
    int rozmiar = 0; // na poczatku 0

    // 1. Sortuj wg nazwisk (zwykle sortowanie babelkowe)
    void sortuj() {
        for (int i = 0; i < rozmiar - 1; i++) {
            for (int j = 0; j < rozmiar - 1; j++) {
                if (uczniowie[j].nazwisko > uczniowie[j + 1].nazwisko) {
                    Uczen pom = uczniowie[j];
                    uczniowie[j] = uczniowie[j + 1];
                    uczniowie[j + 1] = pom;
                }
            }
        }
    }

    // 2. Wypisz
    void wypisz() {
        cout << "=== Klasa: " << nazwa << " (liczba uczniow: " << rozmiar << ") ===" << endl;
        for (int i = 0; i < rozmiar; i++) {
            uczniowie[i].wypisz();
        }
        cout << endl;
    }

    // 3. Wczytaj korzystajaca z uczen.wczytaj
    bool wczytaj(ifstream& plik) {
        Uczen u;
        if (u.wczytaj(plik)) {
            nazwa = u.nazwaKlasy;
            uczniowie.push_back(u);
            rozmiar++;
            return true;
        }
        return false;
    }

    // 4. Zapisz do pliku cala klase
    void zapisz(ofstream& plik) {
        for (int i = 0; i < rozmiar; i++) {
            uczniowie[i].zapisz(plik);
        }
    }
};

class Szkola {
public:
    vector<Klasa> klasy;

    // 1. Sortuj wg nazw klas (zwykle sortowanie babelkowe)
    void sortuj() {
        for (int i = 0; i < klasy.size() - 1; i++) {
            for (int j = 0; j < klasy.size() - 1; j++) {
                if (klasy[j].nazwa > klasy[j + 1].nazwa) {
                    Klasa pom = klasy[j];
                    klasy[j] = klasy[j + 1];
                    klasy[j + 1] = pom;
                }
            }
        }
    }

    // 2. Wypisz
    void wypisz() {
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].wypisz();
        }
    }

    // 3. Wczytaj z pliku (korzysta z klasa.wczytaj)
    void wczytaj(string nazwaPliku) {
        ifstream plik(nazwaPliku);
        if (!plik.is_open()) {
            cout << "Blad otwarcia pliku!" << endl;
            return;
        }

        while (true) {
            Klasa temp;
            // Jesli nie ma juz kogo wczytac z pliku, przerywamy petle
            if (!temp.wczytaj(plik)) {
                break;
            }

            // Sprawdzamy, czy taka klasa juz istnieje w szkole
            bool znaleziono = false;
            for (int i = 0; i < klasy.size(); i++) {
                if (klasy[i].nazwa == temp.nazwa) {
                    // Dodajemy wczytanego ucznia do istniejacej klasy
                    klasy[i].uczniowie.push_back(temp.uczniowie[0]);
                    klasy[i].rozmiar++;
                    znaleziono = true;
                    break;
                }
            }

            // Jesli takiej klasy jeszcze nie bylo, dodajemy ja do szkoly
            if (!znaleziono) {
                klasy.push_back(temp);
            }
        }

        plik.close();
    }

    // 4. Zapisz do pliku
    void zapisz(string nazwaPliku) {
        ofstream plik(nazwaPliku);
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].zapisz(plik);
        }
        plik.close();
    }
};

int main() {
    Szkola szkola;

    szkola.wczytaj("uczniowie.txt");
    szkola.sortuj();

    // Sortujemy uczniow w kazdej klasie
    for (int i = 0; i < szkola.klasy.size(); i++) {
        szkola.klasy[i].sortuj();
    }

    szkola.wypisz();
    szkola.zapisz("wynik.txt");

    return 0;
}
