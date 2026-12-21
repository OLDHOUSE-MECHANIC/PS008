# SALESEASON - Rating 541

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-21T06:05:48.761Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T, B1, B2, B3;
    cin >> T;
    while(T--){
        cin >> B1 >> B2 >> B3;
        (B1+B2+B3>1)?(cout << "Not now\n"):(cout<<"Water filling time\n");
        
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/SALESEASON)