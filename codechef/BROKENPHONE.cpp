#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T, X, Y;
    
    cin >> T;
    while(T--){
        cin >> X >> Y;
        if(X < Y)
        cout << "REPAIR\n";
        else if (X > Y)
        cout << "NEW PHONE\n";
        else
        cout << "ANY\n";
    }
}
