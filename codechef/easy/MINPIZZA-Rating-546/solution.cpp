#include <bits/stdc++.h>
using namespace std;

int main() {
	int T, N, X;
	cin >> T;
	while(T--){
	    cin >> N >> X;
	    cout << (((N*X)%4==0)?((N*X)/4):(((N*X)/4)+1));
	    cout << '\n';
	}
	return 0;
}
