# Lista TODO - czego muszę się nauczyć do tego projektu

## 1. Programowanie obiektowe (klasy i obiekty)
- [ ] Jak tworzyć własne klasy (`class Uczen`, `class Klasa`, `class Szkola`) i umieszczać w nich zmienne (pola) oraz funkcje (metody).
- [ ] Jak działa sekcja `public:` w klasie (żeby inne klasy i `main()` miały dostęp do zmiennych i metod).
- [ ] Jak wywoływać metodę jednego obiektu wewnątrz innego obiektu (np. `u.wczytaj(plik)` wewnątrz metody z klasy `Klasa`).

## 2. Dynamiczne tablice (`std::vector`)
- [ ] Do czego służy biblioteka `<vector>` i jak zadeklarować wektor własnych obiektów (np. `vector<Uczen> uczniowie;`).
- [ ] Jak dodawać nowe elementy na koniec wektora za pomocą `.push_back()`.
- [ ] Jak sprawdzać aktualną długość wektora za pomocą `.size()`.
- [ ] Jak odwoływać się do konkretnego elementu w wektorze przez indeks `wektor[i]`.

## 3. Przekazywanie plików między funkcjami (referencje)
- [ ] Dlaczego w argumentach metod piszemy `ifstream& plik` oraz `ofstream& plik` ze znakiem `&` (przekazywanie przez referencję, żeby nie tworzyć kopii otwartego pliku).

## 4. Sortowanie obiektów (sortowanie bąbelkowe)
- [ ] Jak porównywać napisy (`string`) w C++ za pomocą zwykłych znaków `>` i `<` (alfabetycznie, np. `uczniowie[j].nazwisko > uczniowie[j + 1].nazwisko`).
- [ ] Jak zamienić miejscami dwa całe obiekty w wektorze przy użyciu zmiennej pomocniczej `pom` (np. `Uczen pom = uczniowie[j];`).

## 5. Logika grupowania danych (klasa `Szkola`)
- [ ] Jak użyć zmiennej flagowej (`bool znaleziono = false;`), aby sprawdzić w pętli `for`, czy klasa o danej nazwie (np. `2ATI`) jest już zapisana w wektorze `klasy`.
- [ ] Jak dopisać ucznia do już istniejącej klasy (`klasy[i].uczniowie.push_back(...)`), a kiedy utworzyć nową klasę w szkole.
