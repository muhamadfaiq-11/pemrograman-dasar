/*
JUDUL : Pencatatan Penggeluaran Uang Anak Kos
(perogram untuk mencatatan pengeluaran uang untuk mengetahui sisa uang)
*/

#include <iostream>
using namespace std;

int main()
{
    int saldo, pengeluaran;

    cout << "Saldo Awal: ";
    cin >> saldo;
    do
    {
        cin >> pengeluaran;
        if (pengeluaran < 0)
        break;
        if (saldo > pengeluaran )
        {
            saldo -= pengeluaran;
            
        }else
        {
            cout << "saldo tidak cukup\n";
            break;
        
        }
    } while (pengeluaran > 0); 
    cout << "sisa saldo: " << saldo;
    return 0;
}