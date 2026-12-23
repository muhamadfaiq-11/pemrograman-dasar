/*
JUDUL : Denah Tiket Ekspres Antargalaksi
{Program untuk memetakan tempat duduk penumpang}
*/

#include <iostream>

using namespace std;

int main ()
{
   //kamus
   int m , c, s, n;
   // susunan baris dan nomer kursi
   c = 7;
   s = 4;
   m = c * s;
   

   cout << "=== Denah Tiket Kereta ===" << "\n\n";
   // meminta input dari nomer tiket penumpang
   cout << "Nomor Ticket :"; cin >> n;
   cout << "\n\n";

   // mencari gerbong penumpang
   int w = (n - 1) / m + 1;
   int sisa = (n -1) % m + 1;
   // nomor kompartemen / baris
   int k = (sisa - 1) / s + 1;
   // nomer kursi penumpang
   int p = (sisa - 1) % s + 1;
   // total biaya
   int total = (n * 50) + (w * 100) + (k * 10) + k;

   // mengoutput hasil
   cout << "==== Denah Tiket Anda ====" << "\n\n";
   cout << "Gerbong     : " << w << "\n";
   cout << "Kompartemen : " << k << "\n";
   cout << "Nomer Kursi : " << p << "\n";
   cout << "Total Biaya : " << total << "\n";

   return 0;

}