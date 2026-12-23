#include <bits/stdc++.h>
using namespace std;

int main() {
	int T, X, Y;
	cin >> T;
	while(T--){
	    cin >> X >> Y;
	    (2*Y<X)?(cout << "NO\n"):(cout << "YES\n");
	}
	return 0;
}
