#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int nCr(int n, int r){
    // base
    if(r>n)return 0;
    if(r==0 || r==n)return 1;

    // recursive
    return nCr(n-1,r-1) + nCr(n-1,r);
}

void solve() {
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
    }

    cout<<nCr(10-n,2) * nCr(4,2)<<"\n";
}

int main() {
    int t;
    cin>>t;

    while(t--) {
        solve();
    }


    return 0;
}