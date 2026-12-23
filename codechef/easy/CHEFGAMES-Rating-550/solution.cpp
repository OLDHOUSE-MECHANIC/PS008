#include <bits/stdc++.h>
using namespace std;

int main(){
    int T;
    cin >> T;
    while(T--){
    vector<int> R(4);
    int sum = 0;
    for(int i=0; i<4;i++){
        cin >> R[i];
        sum += R[i];
    }
    ((sum==0)?(cout << "IN\n"):(cout << "OUT\n"));

}
    return 0;
}
