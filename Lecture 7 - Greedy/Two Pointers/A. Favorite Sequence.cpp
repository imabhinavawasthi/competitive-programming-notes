#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    int left = 0, right = n-1;

    for(int i=0;i<n;i++) {
        if(i%2==0) {
            // even
            cout<<arr[left]<<" ";
            left++;
        }
        else {
            // odd
            cout<<arr[right]<<" ";
            right--;
        }
    }

    cout<<"\n";
}

int main() {
    int t;
    cin>>t;

    while(t--) {
        solve();
    }


    return 0;
}