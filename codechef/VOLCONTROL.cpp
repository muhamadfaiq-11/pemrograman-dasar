# Latihan Mandiri CodeChef

Dokumentasi penyelesaian soal pemrograman kompetitif di CodeChef menggunakan C++ untuk melatih logika algoritma dan efisiensi kode.

| Kode Soal | Tingkat | Bahasa | Tautan Soal |
| VOLCONTROL | DIFF409 | C++ | [CodeChef - VOLCONTROL] (https://www.codechef.com/practice/course/basic-programming-concepts/DIFF500/problems/VOLCONTROL) |

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T, X, Y;
    
    cin >> T;
    while(T--)
    {
        cin >> X >> Y;
        if(X < Y)
        cout << Y - X << endl;
        else
        cout << X - Y << endl;
        
    }
}
