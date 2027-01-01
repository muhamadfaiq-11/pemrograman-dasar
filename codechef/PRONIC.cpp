#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T, X, Y;
    
    cin >> T;
    while(T--){
        cin >> X >> Y;
        Y =  X - Y;
        X += X * 0.10;
        cout << X - Y << endl;
        
    }
}
