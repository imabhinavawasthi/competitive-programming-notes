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
int upperBound(vector<int>& nums, int n, int target) {
    int l = 0;
    int r = n-1;
    int ans = n;

    while(l<=r) {
        int mid = (l+r)/2;
        if(nums[mid]>target){
            ans = min(ans,mid);
            r = mid-1; // left
        }
        else {
            l = mid+1; // right;
        }
    }

    return ans;
}

int linear_search(int n, vector<int>&arr, int target) {
    for(int i=0;i<n;i++) {
        if(arr[i]==target){
            return i;
        }
    }

    return -1;
}

int main() {
    int n;
    cin>>n;

    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    int target;
    cin>>target;

    cout<<linear_search(n,v,target);

    return 0;
}