/*
JUDUL : OPRASI BILANGAN PRIMA
Program untuk mencari angka bilangan prima dari 1 - 10
*/

#include <iostream>

using namespace std;

int main()
{
    int t, n = 0;
    
    cout << "Bilangan Prima\n";
    cin >> t;
    for (int i = 2; i <= t ; i++)
    {
        if(i % 3 != 0 || i / 3 == 1)
        {
            if(i / 2 == 1 || i % 2 != 0)
            {
                cout << i << " ";
                n += i;
            }
        }
    }
    cout << "\n" << n;
    return 0;
}