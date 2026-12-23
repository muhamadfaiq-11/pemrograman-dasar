/*
JUDUL : Program Segitiga Bintang
(buat segitiga sama kaki dengan batas n yang diinput user)
*/
#include <iostream>

using namespace std;

int main()
{
    //kamus 
    int n, i, j;
    //algoritma
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}