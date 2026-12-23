/*
JUDUL : Porgram Cetak Matriks Angka Versi2
(program untuk menampilkan matriks  b x k ukuran col x bar,
colom -> batas kolom dan bar -> batas baris diinput)
*/
#include <iostream>

using namespace std;

int main()
{
    //kamus
    int n, b, k;
    int col, bar;
    //algoritma
    n = 1;
    b = 0;
    cin >> col;
    cin >> bar;
    do
    {
        b++;
        for(k = 0, k < bar, k++);
        {
            cout << n << " ";
            n++;
        }
        cout << endl;
        
    }while(b < col);
     
    return 0;
}