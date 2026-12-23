#include <iostream>
using namespace std;

int main ()
{
    int harga;
    int total = 0;
    int jumlah = 0;
    int diskon;
    int totalakhir;

    cout << "Kasir Otomatis: \n";
    cin >> harga;

    while ( harga != 0)
    {
        if( harga > 0){
            total += harga;
            jumlah ++;
            cin >> harga;
        }else
        cin >> harga;
    }
    cout << "=== Rekap Pembayaran Mawar Mart ===\n\n";
    if ( total >= 200000 && jumlah >= 5)
    { 
        diskon = total * 20 / 100;
        totalakhir = total - diskon;
        cout << "Total Belanja Kotor: " << total << endl;
        cout << "Jumlah Item Valid  : " << jumlah << endl;
        cout << "Potongan Harga     : " << diskon << endl;
        cout << "Total Bayar Akhir  : " << totalakhir << endl;
    }else if ( total >=100000)
    {
         diskon = total * 10 / 100;
        totalakhir = total - diskon;
        cout << "Total Belanja Kotor: " << total << endl;
        cout << "Jumlah Item Valid  : " << jumlah << endl;
        cout << "Potongan Harga     : " << diskon << endl;
        cout << "Total Bayar Akhir  : " << totalakhir << endl;
    }else
    { 
         diskon = 0;
        totalakhir = total - diskon;
        cout << "Total Belanja Kotor: " << total << endl;
        cout << "Jumlah Item Valid  : " << jumlah << endl;
        cout << "Potongan Harga     : " << diskon << endl;
        cout << "Total Bayar Akhir  : " << totalakhir << endl;
    }
    return 0;
}