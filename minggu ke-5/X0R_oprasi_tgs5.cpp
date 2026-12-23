/*
JUDUL : Oprasi X0R aksi squensial
 */

 #include <iostream>
 #include <bitset>

 using namespace std;

 int main()
 {
    //kamus
    int a, b, hasil;

    //input
    cout << "======== Selamat Datang ===========" << "\n";
    cout << "===Program X0R Oprasi Sekuensial===" << "\n";
    cout << "Nilai A :"; cin >> a; cout << "Nilai B :"; cin >> b;
    
    //hasil Input
    cout << "== Oprasi Bitwise X0R Sekuensial ==" << "\n";
    cout << "Nilai A :" << a << "(" << bitset<8>(a) << ")" << "\n";
    cout << "Nilai B :" << b << "(" << bitset<8>(b) << ")" << "\n";
    
    //hasil kalkulasi
    hasil = a ^ b;
    cout << "Hasil (A ^ B) :" << hasil << " (" << bitset<8>(hasil) << ")" << "\n";

    //aksi sekuensial pertukaran variabel
    cout << "==== Pertukaran Nilai Variabel ====" << "\n";
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    //output
    cout << "Nilai A setelah swap :" << a << "\n";
    cout << "Nilai B setelah swap :" << b << "\n";

    return 0;

 }