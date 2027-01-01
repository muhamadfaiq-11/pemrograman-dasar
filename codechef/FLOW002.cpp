#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T, A, B;
    
    cin >> T;
    while(T--){
        cin >> A >> B;
        if (A < B)
        cout << min(A, B) << endl;
        else
        cout << A % B << endl;
    }
}
