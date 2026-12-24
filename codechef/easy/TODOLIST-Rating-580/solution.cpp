#include <bits/stdc++.h>
using namespace std;

int main() {
	int T, N;
	cin >> T;
	while(T--){
	    cin >> N;
	    vector<int> D(N);
	    int t=0;
	    for(int i=0;i<N;i++){
	        cin>>D[i];
	        if(D[i]>=1000){t++;}
	    }
	    cout << t << '\n';
	}
	return 0;

}
