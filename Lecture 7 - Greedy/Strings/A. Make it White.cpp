#include <iostream>
#include <bits/stdc++.h>
#include <map>
#include <set>
using namespace std;

void solve() {
    int n;
    cin>>n;

    string s;
    cin>>s;

    int i=0,j=n-1;

    while(i<n&&s[i]=='W'){
        i++;
    }
    if(i==n){
        cout<<"0\n";
        return;
    }

    while(j>=0&&s[j]=='W'){
        j--;
    }

    cout<<(j-i+1)<<"\n";

}

int main() {
    int t;
    cin>>t;

    while(t--) {
        solve();
    }


    return 0;
}