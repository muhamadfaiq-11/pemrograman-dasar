/*
JUDUL: Program ValidasiByConstata
{Program untuk mengecek suatu bilangan bulat apakah lebih dari suatu nilai variabel konstanta}
*/
#include <iostream>

using namespace std;

int main ()
{
    //kamus
    int a ;
    const int x = 10;

    //algoritma
    cout << "Program Validasi By Constanta"<<"\n";
    cout << "Masukkan Angka :" ;
    cin >> a;

    // mengecek input angka / kata
    if (cin.fail()){
        cout << "Error!! Masukan angka" << "\n";
    } else if (a > x){
        cout << "Angka lebih dari sepuluh" << "\n";
    } else {
        cout << "Angka kurang dari sepuluh" << "\n";
    }
    cout << "Program Selesai" << "\n";

    return 0;
}