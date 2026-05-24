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

void solve() {
    int n,q;
    cin>>n>>q;

    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    sort(arr.begin(),arr.end()); // ascending order
    reverse(arr.begin(),arr.end()); // descending order

    // convert to prefix sum array
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }

    while(q--){
        int x;
        cin>>x;
        int lb = lowerBound(arr,n,x);
        lb+=1;

        if(lb>n){
            cout<<"-1\n";
        }
        else{
            cout<<lb<<"\n";
        }
    }
}

int main() {
    int t;
    cin>>t;

    while(t--) {
        solve();
    }

    return 0;
}