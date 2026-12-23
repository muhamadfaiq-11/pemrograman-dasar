/*
JUDUL: Program GenapLebihdariDua
{Program untuk mengecek suatu bilangan bulat apakah lebih dari 2}
*/
#include <iostream>

using namespace std;

int main ()
{
    //kamus
    int a ;

    //algoritma
    cout << "Program Bilang Bulat"<<"\n" << "lebih dari dua" << "\n";
    cout << "Masukkan Angka :" ;
    cin >> a;

    // mengecek input angka / kata
    if (cin.fail()){
        cout << "Error!! Masukan angka" << "\n";
    } else if ((a%2==0)&&(a>2)){
        cout << "Angka lebih dari 2 = " << a << "\n";
    } else {
        cout << "Angka kurang dari 2 = " << a << "\n";
    }
    cout << "Program Selesai" << "\n";

    return 0;
}