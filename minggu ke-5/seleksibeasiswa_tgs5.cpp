/*
JUDUL: Program seleksi beasiswa
{Program untuk mengecek apakah peserta yang mendaftar beasiswa memenuhi persyaratan yang sudah ditentukan}
*/

#include <iostream>

using namespace std;

int main ()
{
    // kamus
    float IPK;
    int semester;
    float gaji;
    int umur;

    //input
    cout << "  Platform Seleksi Beasiswa" << "\n";
    cout << " Silahkan Masukkan Data Anda" << "\n\n";

   cout << "IPK      = "; 
   cin >> IPK;
   cout << "Semester = "; 
   cin >> semester;
   cout << "Gaji ortu= "; 
   cin >> gaji;
   cout << "Umur     = "; 
   cin >> umur;
   
   //algoritma dan output
   if (IPK >= 3.8 && semester >= 2 && umur >= 18){
    cout << "=== Selamat Anda Dinyatakan ===" << "\n";
    cout << "    Lolos Menerima Beasiswa";
   }else{
    cout << "======= Tetap Semangat ========" << "\n";
    cout << "       Anda belum Lolos";
   }
   

    return 0;
}