#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int lowerBound(vector<int>& nums, int n, int target) {
    int l = 0;
    int r = n-1;
    int ans = n;

    while(l<=r) {
        int mid = (l+r)/2;
        if(nums[mid]>=target){
            ans = min(ans,mid);
            r = mid-1; // left
        }
        else {
            l = mid+1; // right;
        }
    }

    return ans;
}

int main() {
    int n;
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    // prefix sum array
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }

    // queries
    int m;
    cin>>m;

    while(m--) {
        int q;
        cin>>q;

        int lb = lowerBound(arr,n,q)+1;

        cout<<lb<<"\n";
    }

    return 0;
}