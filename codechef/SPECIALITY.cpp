#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T, X, Y, Z;
    
    cin >> T;
    while(T--){
        cin >> X >> Y >> Z;
        X = max(X, max(Y, Z));
        if(X == Y)
        cout << "Tester\n";
        else if(X == Z)
        cout << "Editorialist\n";
        else
        cout << "Setter\n";
    }
}
