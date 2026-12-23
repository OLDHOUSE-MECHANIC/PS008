#include <bits/stdc++.h>
using namespace std;

int main() {
    int T, A,B,C,D;
    cin >> T;
    while(T--){
        cin >> A >> B >> C >> D;
        (C<A || D<B)?(cout << "IMPOSSIBLE\n"):(cout << "POSSIBLE\n");
    }
    return 0;
}
