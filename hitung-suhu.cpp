#include <iostream>
using namespace std;

int main()
{
    int pilihan;        // Menyimpan pilihan user
    double suhu, hasil; // Menyimpan suhu input dan hasil konversi

    // Menu pilihan
    cout << "Program Konversi Suhu" << endl;
    cout << "1. Celcius ke Fahrenheit" << endl;
    cout << "2. Fahrenheit ke Celcius" << endl;
    cout << "Pilih (1/2): ";
    cin >> pilihan;

    // Proses percabangan
    if (pilihan == 1)
    {
        cout << "Masukkan suhu dalam Celcius: ";
        cin >> suhu;
        hasil = (suhu * 9.0 / 5.0) + 32; // Rumus C → F
        cout << "Hasil: " << hasil << " Fahrenheit" << endl;
    }
    else if (pilihan == 2)
    {
        cout << "Masukkan suhu dalam Fahrenheit: ";
        cin >> suhu;
        hasil = (suhu - 32) * 5.0 / 9.0; // Rumus F → C
        cout << "Hasil: " << hasil << " Celcius" << endl;
    }
    else
    {
        cout << "Pilihan tidak valid!" << endl;
    }

    return 0; // Program selesai
}
