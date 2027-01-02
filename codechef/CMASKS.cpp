#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T, X, Y;
    
    cin >> T;
    while(T--){
        cin >> X >> Y;
        if(X * 100 >= Y * 10)
        cout << "Cloth\n";
        else
        cout << "Disposable\n";
    }
}
