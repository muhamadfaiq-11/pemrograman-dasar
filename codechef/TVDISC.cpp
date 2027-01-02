#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int X, A, B, C, D;
	
	cin >> X;
	while(X--){
	    cin >> A >> B >> C >> D;
	    A -= C;
	    B -= D;
	    if(A < B)
	    cout << "First\n";
	    else if(A > B)
	    cout << "Second\n";
	    else
	    cout << "Any\n";
	}

}
