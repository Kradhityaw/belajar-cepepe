#include <iostream>  // Library untuk input/output
using namespace std; // Menggunakan namespace standar

int main()
{
    string nama; // Variabel untuk menyimpan nama (tipe string)

    cout << "Masukkan nama kamu: "; // Menampilkan teks tanpa baris baru
    cin >> nama;                    // Membaca input dari keyboard dan menyimpannya di variabel nama

    cout << "Halo, " << nama << "! Selamat belajar C++." << endl; // Output sapaan

    return 0; // Program selesai
}
