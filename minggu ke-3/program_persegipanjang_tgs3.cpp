/*JUDUL : Program Persegi Panjang
program untuk menghitung keliling dan luas persegi panjang
*/

#include <iostream>

using namespace std;

int main ()
 {
    //Kamus
    float p;
    float l;
    float hasilkeliling;
    float hasilluas;

    //Algoritma
    cout << "Selamat datang di kalkulator" << "\n";
    cout << "Perhitungan Persegi Panjang" << "\n";
    cout << "Masukan panjang :"; cin >> p;
    cout << "Masukan lebar   :"; cin >> l;

    hasilkeliling = 2*(p+l);
    hasilluas = p*l;
    cout << "Keliling Persegi Panjang :" << hasilkeliling << "\n";
    cout << "Luas Persegi Panjang     :" << hasilluas << "\n";
    return 0;

}