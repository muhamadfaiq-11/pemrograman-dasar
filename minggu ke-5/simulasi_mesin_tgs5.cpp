/*
JUDUL : Simulasi Mesin Waktu Ekspedisi
{Program untuk menghitung waktu yang dituju}
 */

 #include <iostream>
 #include <iomanip>

 using namespace std;

 int main()
 {
    //kamus
    long long h, m, d, t;

    cout << "==== Program Mesin waktu ====" << "\n";
    cout << "== Masukkan Waktu Sekarang ==" << "\n\n";
    // meminta input waktu terkini 
    cout << "Masukkan Jam   : "; cin >> h ;
    cout << "Masukkan Menit : "; cin >> m ;
    cout << "Masukkan Detik : "; cin >> d ;
    cout  << "\n\n";
    // mengkonfersi jumlah waktu dalam detik
    long long awal = (h * 3600) + (m * 60) + d;

    cout << "==== Waktu Telah Tersimpan ===" << "\n";
    cout << "Masukkan Waktu yang diinginkan" << "\n\n";
    // meminta input pengguna dalam format detik
    cout << "Masukan Detik : "; cin >> t;
    cout  << "\n\n";
    // menghitung total waktu
    long long akhir = awal + t;

    // mencari jumlah hari yang dilewatkan
    long long hari = akhir / 86400;
    long long sisa = akhir % 86400;
    // mencari jam terbaru
    long long jam = sisa / 3600;
    sisa %= 3600;
    // mencari menit terbaru
    long long menit = sisa / 60;
    // mencari detik terbaru
    long long detik = sisa % 60;
    
    // mengoutput jumlah waktu yang telah dilewati
    cout << "Hari Berlalu :" << hari << "\n";
    cout << "Waktu Baru :"
         << setfill('0') << setw(2) << jam << ":"
         << setfill('0') << setw(2) << menit << ":"
         << setfill('0') << setw(2) << detik << "\n";
    cout << "====== Program Selesai ======";

    return 0;
   
 }