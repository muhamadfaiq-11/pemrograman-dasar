/*
JUDUL : Program Cetak Matriks Angka
(program untuk menampilkan matriks b x k dengan ukuran
3 x 3 yang berisi angka 1 - 9)
*/
#include <iostream>

using namespace std;

int main()
{
    //kamus
    int n, b, k;
    //algoritma
    n = 1;
    for (b = 0; b < 3; b++)
    {
        for (k = 0; k < 3; k++)
        {
            cout << n << " ";
            n++;
        }
        cout << endl;
    }

    return 0;
}