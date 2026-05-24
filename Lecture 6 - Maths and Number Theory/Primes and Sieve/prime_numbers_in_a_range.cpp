#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

bool checkPrime(int n) {
    if(n==0||n==1)return false;

    // between 2 to n-1, there is no factor
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            // not prime
            return false;
        }
    }

    return true;
}

int main() {
    // print prime numbers till n
    int n;
    cin>>n;

    for(int i=1;i<=n;i++) {// O(n)
        if(checkPrime(i)){// O(sqrt(n))
            cout<<i<<" ";
        }
    }

    
    return 0;
}