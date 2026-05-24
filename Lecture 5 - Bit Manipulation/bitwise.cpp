#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,b,c;
    cin>>a>>b>>c;

    cout<<"Bitwise OR "<< (a|b|c) <<"\n";
    cout<<"Bitwise AND "<< (a&b&c) <<"\n";
    cout<<"Bitwise XOR "<< (a^b^c) <<"\n";

    int x = 50;
    x = ~x;
    cout<<"NOT of x "<<x<<"\n";

    int y = 22;

    cout<<"Left Shift "<<(y<<2)<<"\n";
    cout<<"Right Shift "<<(y>>2)<<"\n";

    return 0;
}