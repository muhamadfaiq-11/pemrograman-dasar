#include <iostream>

using namespace std;

int main() {
    int umur;

    cout << "Halo pengunjung, Selamat datang" << endl;
    cout << "Silahkan masukkan umur Anda : ";
    cin >> umur;

    // Mengecek apakah input yang dimasukkan saniter/bertipe angka
    if (cin.fail()) {
        cout << "Error: Input tidak valid! Yang dimasukkin angka mas." << endl;
    } else if (umur <= 5) {
        cout << "Alhamdulillah Tiket Gratis" << endl;
    } else {
        cout << "Subhanallah Tiket Berbayar" << endl;
    }

    return 0;
}