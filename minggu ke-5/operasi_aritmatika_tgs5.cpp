/*
JUDUL : Simulasi Mesin Waktu Ekspedisi
 */

 #include <iostream>

 using namespace std;

 int main()
 {
  //kamus
  double a, b;
  
  //Algoritma
  cout << "\n====== Operasi Aritmatika =======\n";
  cout << "Masukkan angka anda:"; cin >> a;
  cout << "Dioprasikan dengan :"; cin >> b;

  double hasil_tambah = a + b;
  double hasil_kurang = a - b;
  double hasil_kali   = a * b;
  double hasil_bagi   = a / b;

  cout << "\n=== Hasil Operasi Aritmatika ===\n";
  cout << "Penjumlahan (" << a << " + " << b << ") = " << hasil_tambah << "\n";
  cout << "Pengurangan (" << a << " - " << b << ") = " << hasil_kurang << "\n";
  cout << "Perkalian   (" << a << " x " << b << ") = " << hasil_kali << "\n";
  cout << "Pembagian   (" << a << " / " << b << ") = " << hasil_bagi << "\n";

  return 0;


 }