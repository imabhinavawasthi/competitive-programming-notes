#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int findPow(int a, int b){
    // base
    if(b==0) {
        return 1;
    }
    if(b==1){
        return a;
    }

    // recursive
    int x = findPow(a,b/2);
    int ans=0;

    if(b%2==1){
        ans = x*x*a;
    }
    else{
        ans=x*x;
    }

    return ans;
}

int main() {
    int a,b;
    cin>>a>>b;

    cout<<findPow(a,b)%23;

    return 0;
}