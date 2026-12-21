# CREDCOINS - Rating 720

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-21T05:55:22.091Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	int N=0, e=0, o=0;
	cin >> N;
	vector<int> A(N);
    for(int i = 0; i<N; i++){
	    cin   >>  A[i];
	    (A[i]%2==0)?(e++):(o++);
    }
	(e>o)?(cout << "READY FOR BATTLE"):(cout << "NOT READY");
	return 0;
}
	

```

---

[View on CodeChef](https://www.codechef.com/problems/CREDCOINS)