#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T, X, Y;
    
    cin >> T;
    while(T--){
        cin >> X >> Y;
        X -= Y;
        if(X <= Y)
        cout << "YES\n";
        else
        cout << "NO\n";
    }
}
