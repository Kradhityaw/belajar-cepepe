#include <iostream>
using namespace std;

int main() {
    double v, t;

    cout << "Masukkan kecepatan (m/s): ";
    cin >> v;

    cout << "Masukkan waktu total (s): ";
    cin >> t;

    cout << "\nTabel Posisi Benda (GLB)\n";
    cout << "Detik\tPosisi (m)\n";

    for (int i = 0; i <= t; i++) {
        double s = v * t;
        cout << i << "\t" << s << endl;
    }

    return 0;
}