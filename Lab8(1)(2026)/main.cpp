#include <iostream>
#include <cmath>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");

    int n;

    cout << "Введіть кількість елементів вектора: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Некоректна кількість елементів!";
        return 0;
    }

    double* a = new double[n];

    cout << "Введіть елементи вектора:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i + 1 << "] = ";
        cin >> a[i];
    }

    double sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += a[i] * a[i];
    }

    double length = sqrt(sum);

    cout << "\nДовжина вектора: " << length << endl;

    delete[] a;

    cout << "\nНатисніть Enter для завершення...";
    cin.ignore();
    cin.get();

    return 0;
}