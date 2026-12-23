#include <bits/stdc++.h>
using namespace std;

int main() {
	int T, X, Y;
	cin >> T;
	while(T--){
	    cin >> X >> Y;
	    (X==Y)?(cout << "SAME\n"):((X>Y)?(cout << "CAR\n"):(cout << "BIKE\n"));
	}return 0;
}
