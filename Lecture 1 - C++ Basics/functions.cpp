#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void printNumbers(int a,int b){
    for(int i=a;i<=b;i++){
        cout<<i<<" ";
    }
    cout<<"\n";
}

int sumOfNumbers(int a,int b){
    return a+b;
}

int main() {
    printNumbers(10,20);
    printNumbers(5,40);

    return 0;
}