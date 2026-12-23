#include <bits/stdc++.h>
using namespace std;

int main() {
	int T, N, X;
	cin >> T;
	while(T--){
	    cin >> N >> X;
	    int k; (N>X)?(k=N-X):(k=0);
	    (k%4==0)?(cout << k/4 << '\n'):(cout << (k/4)+1 << '\n');
	} return 0;

}
