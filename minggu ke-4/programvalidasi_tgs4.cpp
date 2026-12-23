/*
JUDUL: Program Validasi
{Program untuk mengecek suatu bilangan bulat apakah lebih dari 0}
*/
#include <iostream>

using namespace std;

int main ()
{
    //kamus
    int a ;

    //algoritma
    cout << "Program Validasi Bilang Bulat"<<"\n";
    cout << "Masukkan Angka :" ;
    cin >> a;

    // mengecek input angka / kata
    if (cin.fail()){
        cout << "Error!! Masukan angka" << "\n";
    } else if (a > 0){
        cout << "Angka bilangan bulat" << "\n";
    } else {
        cout << "Bukan bilangan bulat" << "\n";
    }
    cout << "Program Selesai" << "\n";

    return 0;
}