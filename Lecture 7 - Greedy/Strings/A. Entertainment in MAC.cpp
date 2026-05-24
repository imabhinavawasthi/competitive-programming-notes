#include <iostream>
#include <bits/stdc++.h>
#include <map>
#include <set>
using namespace std;

void solve() {
    long n;
    cin>>n;

    string s;
    cin>>s;

    string rev = s;
    reverse(rev.begin(),rev.end());

    string ans;

    if(n%2==0) {// even
        if(s<=rev){
            ans=s;
        }
        else{
            ans=rev+s;
        }
    }
    else {// odd
        if(rev<=s) {
            ans=rev;
        }
        else{
            ans=s+rev;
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