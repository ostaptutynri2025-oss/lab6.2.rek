#include <iostream>
#include <windows.h>
#include <iomanip>

using namespace std;

// Рекурсивна функція для введення елементів масиву 
void Create(int* a, int size, int i)
{
    cout << "a[" << i << "] = ";
    cin >> a[i];
    if (i < size - 1)
        Create(a, size, i + 1); 
    else
        cout << endl;
}

void Min(int* a, int size, int i, int& min_val, int& max_val)
{
    if (a[i] < min_val)
        min_val = a[i];
    if (a[i] > max_val)
        max_val = a[i];

    if (i < size - 1)
        Min(a, size, i + 1, min_val, max_val);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n; 
    cout << "Введіть кількість елементів масиву n:" << endl;
    cin >> n;

    if (n <= 0) {
        cout << "Помилка: Розмір масиву має бути більше нуля." << endl;
        return 1;
    }

    int* a = new int[n];

    cout << "Введіть елементи масиву:" << endl;
    Create(a, n, 0);

    cout << "Сформований масив: ";
    for (int k = 0; k < n; ++k) {
        cout << setw(5) << a[k];
    }
    cout << endl << endl;

    int min_element = a[0];
    int max_element = a[0];

    if (n > 1) {
        Min(a, n, 1, min_element, max_element);
    }

    double average = (double)(min_element + max_element) / 2.0;

    cout << "Мінімальний елемент: " << min_element << endl;
    cout << "Максимальний елемент: " << max_element << endl;
    cout << "Середнє арифметичне min та max: " << average << endl;

    delete[] a;          
    return 0;
}