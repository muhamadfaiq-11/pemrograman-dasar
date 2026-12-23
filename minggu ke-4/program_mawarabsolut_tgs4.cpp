/*
JUDUL: Program MawarAbsolut
{Program untuk mengoutputkan bilangan bulat positif jika user menginput negatif}
*/
#include <iostream>

using namespace std;

int main ()
{
    //kamus
    int x ;

    //algoritma
    cout << "Program Mawar Absolut"<<"\n";
    cout << "Masukkan Angka :" ;
    cin >> x;

    // mengecek input angka / kata
    if (cin.fail()){
        cout << "Error!! Masukan angka" << "\n";
    } else if (x < 0){
        x *= -1;
        cout << "Angka bilangan bulat " << x <<"\n";
    } else {
        cout << "Angka bilangan bulat " << x << "\n";
    }

    cout << "Program Selesai" << "\n";

    return 0;
}