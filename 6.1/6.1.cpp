#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

int FindIter(int* a, const int size, const int x)
{
    for (int i = 0; i < size; i++)
        if (a[i] == x)
            return i;
    return -1;
}

int FindRec(int* a, const int size, const int x, int i)
{
    if (i >= size)
        return -1;
    if (a[i] == x)
        return i;
    return FindRec(a, size, x, i + 1);
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 10;
    int a[n];
    int Low = -10, High = 10;

    Create(a, n, Low, High);
    cout << "Масив:" << endl;
    Print(a, n);

    int x;
    cout << "\nВведіть значення для пошуку: ";
    cin >> x;

    int i1 = FindIter(a, n, x);
    if (i1 != -1)
        cout << "Ітераційно знайдено на позиції: " << i1 << endl;
    else
        cout << "Ітераційно не знайдено!" << endl;

    int i2 = FindRec(a, n, x, 0);
    if (i2 != -1)
        cout << "Рекурсивно знайдено на позиції: " << i2 << endl;
    else
        cout << "Рекурсивно не знайдено!" << endl;

    return 0;
}

