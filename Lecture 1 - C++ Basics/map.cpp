#include <iostream>
#include <bits/stdc++.h>
#include <set>
#include <unordered_set>
#include <map>
using namespace std;

int main() {
    
    map<int,string>mp;
    mp[1]="Abhinav";
    mp[7]="Yash";
    mp[3]="Akash";
    mp[2]="Rahul";
    mp[1]="Abhishek";
    mp[7]="Yuvraj";

    cout<<"map: "<<"\n";
    for(auto &it:mp){
        cout<<it.first<<" "<<it.second<<"\n";
    }

    unordered_map<int,string>mp2;
    mp2[1]="Abhinav";
    mp2[7]="Yash";
    mp2[3]="Akash";
    mp2[2]="Rahul";
    mp2[1]="Abhishek";
    mp2[7]="Yuvraj";

    cout<<"unordered_map: "<<"\n";
    for(auto &it:mp2){
        cout<<it.first<<" "<<it.second<<"\n";
    }

    multimap<int,string>mp3;
    pair<int,string>p1(1,"abhinav");
    mp3.insert(p1);
    pair<int,string>p2(2,"yash");
    mp3.insert(p2);
    pair<int,string>p3(1,"abhinav");
    mp3.insert(p3);

    cout<<"multimap: "<<"\n";
    for(auto &it:mp3){
        cout<<it.first<<" "<<it.second<<"\n";
    }

    return 0;
}