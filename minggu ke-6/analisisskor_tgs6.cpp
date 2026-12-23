#include <iostream>

using namespace std;

int main ()
{
    //kamus
    int n = 5,total_skor = 0, jumlah_menang = 0, skor_tertinggi = 0;

    //loop
    for (int i = 1; i <= n; i++){

    //input
    cout << "Analisi Skor Pertandingan " <<i<< "\n\n";
    int skor;
    cout << "Masukan skor : "; cin >> skor;
    //algoritma
        total_skor = total_skor + skor;
    if (skor >= 75)
        jumlah_menang = jumlah_menang + 1;
    if (skor > skor_tertinggi)
        skor_tertinggi = skor;}

    //output
    int rata_skor = total_skor / 5;
    cout << "Hasil Analisis Skor\n\n";
    cout << "Total Skor        : " << total_skor << "\n";
    cout << "Rata - rata Sekor : " << rata_skor << "\n";
    cout << "Jumlah Menang     : " << jumlah_menang << "\n";
    cout << "Sekor Tertinggi   : " << skor_tertinggi <<"\n";

    return 0;

}