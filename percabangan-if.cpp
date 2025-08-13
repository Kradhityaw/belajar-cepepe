#include <iostream>
using namespace std;

int main()
{
    int angka;
    cout << "Masukkan angka: ";
    cin >> angka;

    if (angka > 0)
    {
        cout << "Bilangan positif" << endl;
    }
    else if (angka < 0)
    {
        cout << "Bilangan negatif" << endl;
    }
    else
    {
        cout << "Nol" << endl;
    }

    return 0;
}