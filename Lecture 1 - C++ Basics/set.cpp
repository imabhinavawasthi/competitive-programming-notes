#include <iostream>
#include <bits/stdc++.h>
#include <set>
#include <unordered_set>
using namespace std;

int main() {
    
    set<int>st;
    st.insert(10);
    st.insert(7);
    st.insert(10);
    st.insert(10);
    st.insert(20);
    st.insert(7);

    cout<<"set: ";
    for(auto &it:st){
        cout<<it<<" ";
    }
    cout<<"\n";

    unordered_set<int>st2;
    st2.insert(10);
    st2.insert(7);
    st2.insert(10);
    st2.insert(10);
    st2.insert(20);
    st2.insert(7);

    cout<<"unordered_set: ";
    for(auto &it:st2){
        cout<<it<<" ";
    }
    cout<<"\n";

    multiset<int>st3;
    st3.insert(10);
    st3.insert(7);
    st3.insert(10);
    st3.insert(10);
    st3.insert(20);
    st3.insert(7);

    cout<<"multiset: ";
    for(auto &it:st3){
        cout<<it<<" ";
    }

    return 0;
}