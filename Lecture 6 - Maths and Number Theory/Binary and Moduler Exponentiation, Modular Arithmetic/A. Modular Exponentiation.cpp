#include <iostream>
#include <bits/stdc++.h>
using namespace std;

long long findPow(long long a, long long b){
    // base
    if(b==0) {
        return 1;
    }
    if(b==1){
        return a;
    }

    // recursive
    long long x = findPow(a,b/2);
    long long ans=0;

    if(b%2==1){
        ans = x*x*a;
    }
    else{
        ans=x*x;
    }

    return ans;
}

int main() {
    long long n,m;
    cin>>n>>m;

    // m % (2^n)

    if(n>30){
        cout<<m;
    }
    else{
        long long x = findPow(2,n);
        long long ans = m%x;
        cout<<ans;
    }

    return 0;
}