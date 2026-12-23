#include <iostream>
#include <array>

using namespace std;

int main ()
{
    array<int, 10> nilai;

    cout << "Program menampilkan grafik nilai" << "\n\n";

    for(int i = 0; i <= nilai.size(); i++)
    {
        cout << "Jumlah mahasiswwa dengan nilai ";
        if(i == 0)
        {
            cout << "0 - 9: ";
        }
        else if(i == 10)
        {
            cout << "100: ";
        }
        else
        {
            cout << i * 10 << " - " << (i * 10) + 9 << ": ";
        }
        cin >> nilai[i];
    }
    
    cout << "\nGrafik nilai\n\n";
    for(int i = 0; i <= nilai.size(); i++)
    {
        if(i == 0)
        {
            cout << "0 - 9: ";
        }else if(i == 10)
        {
            cout << "100: ";
        }
        else
        {
            cout << i * 10 << " - " << (i * 10) + 9 << ": ";
        }
        for(int b = 0; b < nilai[i]; b ++)
        {
            cout << "*";
        }
    }
    return 0;
}