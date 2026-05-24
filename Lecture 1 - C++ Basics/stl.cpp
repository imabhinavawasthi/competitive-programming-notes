#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    
    vector<int>v;
    v.push_back(3);
    v.push_back(5);
    v.push_back(9);
    v.push_back(3);
    v.push_back(7);

    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());

    cout<<"count: "<<count(v.begin(),v.end(),3)<<"\n";

    auto x = find(v.begin(),v.end(),7);

    cout<<"find: "<<distance(v.begin(),x)<<"\n";

    auto min = min_element(v.begin(),v.end());
    cout<<"min: "<<*min<<"\n";

    auto max = max_element(v.begin(),v.end());
    cout<<"max: "<<*max<<"\n";
    
    for(auto &it:v){
        cout<<it<<" ";
    }

    return 0;
}