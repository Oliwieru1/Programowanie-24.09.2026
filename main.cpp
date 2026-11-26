#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Zwykly typ
template<typename T>
void logger(T x)
{
    cout << x << endl;
}

// Vector
template<typename T>
void logger(vector<T> v)
{
    for (auto x : v)
        cout << x << " ";

    cout << endl;
}

// Queue
template<typename T>
void logger(queue<T> q)
{
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    cout << endl;
}

int main()
{
    vector<int> v = {1, 2, 3};

    queue<int> q;
    q.push(4);
    q.push(5);
    q.push(6);

    logger(10);
    logger(3.14);
    logger(v);
    logger(q);

    return 0;
}
