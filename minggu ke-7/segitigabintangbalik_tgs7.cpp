/*
JUDUL : Program Segitiga Bintang Terbalik
(buat segitiga sama kaki terbalik dengan batas n yang diinput user)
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
        for (j = i; j < n; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}