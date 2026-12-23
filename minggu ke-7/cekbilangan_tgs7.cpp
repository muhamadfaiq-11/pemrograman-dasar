/*
JUDUL : Program Cek Bilang Prima
*/

#include <iostream>

using namespace std;

int main ()
{
    //kamus
    int i, n;
    char isprime = 't';

    cin >> n;
    //algoritma
    if(n == 0 || n == 1)
    {
        isprime = 'f';
    }else 
    { 
        for (i == 2; i <= n / 2; ++i)
        {
            if (n % 1 == 0)
            {
               isprime = 'f';
               break; 
            }
        }
            
    }
    if(isprime == 't')
    cout << "bilangan Prima";
    else
    cout << "bukan bilangan Prima";

    return 0;
}