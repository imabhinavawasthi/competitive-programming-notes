#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;
    cin>>n>>k;

    int ans = 0;

    for(int i=0;i<=n;i++) { // n times
        long long second=n; // kth
        long long first=i; // (k-1)th

        bool isValid = true;

        for(int j=k-2;j>=1;j--) { // k times (logn)
            long long newElement = second-first;
            // if new one is smaller than next one
            if(newElement>first) {
                isValid=false;
                break;
            }
            // check if negative
            if(newElement<0) {
                isValid=false;
                break;
            }
            second = first;
            first = newElement;
        }

        if(isValid) {
            ans++;
        }
    }

    cout<<ans<<"\n";
}

int main() {
    int t;
    cin>>t;

    while(t--) {
        solve();
    }


    return 0;
}