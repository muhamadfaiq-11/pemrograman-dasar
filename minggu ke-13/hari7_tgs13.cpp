#include <iostream>
using namespace std;
int main ()
{
    int n, i;
    int jumlah =0;
    int banyak = 0;
    int ratarata;

    cin >>n;
    for (i = 1; i <= n; i++)
    {
        
        cout << "nilai ke-" << i << endl;
        banyak += i;
        jumlah ++;
        if (i >= n)
            break;
    }
    cout << banyak << endl;
    cout << "rata - rata :" << banyak / jumlah << endl; 
}