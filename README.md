Logger – C++
Opis projektu

Program przedstawia prosty logger napisany w języku C++, wykorzystujący szablony funkcji oraz przeciążanie funkcji.

Logger umożliwia wypisywanie różnych typów danych:

Zwykłych typów, np. int, double.
Kontenerów vector.
Kontenerów queue.
Wykorzystane elementy C++
Templates – szablony funkcji pozwalające obsługiwać różne typy danych.
Function overloading – przeciążanie funkcji logger() w zależności od przekazanego argumentu.
STL – wykorzystanie kontenerów vector oraz queue.
Pętla for – wypisywanie elementów wektora.
Pętla while – wypisywanie elementów kolejki.
Działanie programu

Program zawiera trzy przeciążenia funkcji logger():

logger(T x) – wypisuje zwykłe zmienne.
logger(vector<T> v) – wypisuje wszystkie elementy wektora.
logger(queue<T> q) – wypisuje wszystkie elementy kolejki.
Przykład użycia
cpp
vector<int> v = {1, 2, 3};

queue<int> q;
q.push(4);
q.push(5);
q.push(6);

logger(10);
logger(3.14);
logger(v);
logger(q);

Wynik działania
text
10
3.14
1 2 3
4 5 6

Kompilacja

Program wymaga kompilatora obsługującego C++11 lub nowszy.

bash
g++ main.cpp -o logger
./logger

Podsumowanie

Projekt pokazuje zastosowanie szablonów i przeciążania funkcji w C++. Dzięki temu jedna nazwa funkcji logger() może obsługiwać różne typy danych i kontenery.
