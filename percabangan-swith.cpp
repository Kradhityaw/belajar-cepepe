#include <iostream>
using namespace std;

int main()
{
    int pilihan;
    cout << "Pilih satuan waktu:" << endl;
    cout << "1. Detik" << endl;
    cout << "2. Menit" << endl;
    cout << "3. Jam" << endl;
    cout << "Pilihan: ";
    cin >> pilihan;

    switch (pilihan)
    {
    case 1:
        cout << "Satuan waktu: Detik" << endl;
        break;
    case 2:
        cout << "Satuan waktu: Menit" << endl;
        break;
    case 3:
        cout << "Satuan waktu: Jam" << endl;
        break;
    default:
        cout << "Pilihan tidak valid" << endl;
    }

    return 0;
}