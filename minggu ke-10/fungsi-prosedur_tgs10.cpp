/*JUDUL : PROGRAM ARITMATIKA FUNGSI & PROSEDUR
untuk mengetahui perbedaan penggunaan fungsi & prosedur*/
#include <iostream>
using namespace std;

//fungsi
int kali(int a, int b);
int kali(int a, int b)
{
    //fungsi untuk perkalian dua integer
    int hasil = a*b;
    return hasil;
}

int bagi(int a, int b);
int bagi(int a, int b)
{
    //fungsi untuk pembagian dua integer
    int hasil = a/b;
    return hasil;
}

//prosedur (tanpa kembali)
void pro(int a, int b);
void pro(int a, int b)
{
    cout << "Hasil Prosedur: \n" << a + b << endl<< a - b << endl;
}

int main()
{
    int a, b;
    cout << "Program Aritmatika\n" << "Masukan Angka :";
    cin >> a >> b;
    cout  << "Hasil Fungsi: \n"; 

    int x = kali(a, b);
    cout << x << endl;
    int y = bagi(a, b);
    cout << y << endl;
    pro(a, b);
    return 0;
}