#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n; // number of nodes or vertices

    int e;
    cin>>e; // number of edges

    vector<pair<int,int>>edges;
    for(int i=0;i<e;i++) {
        int x,y;
        cin>>x>>y;
        edges.push_back({x,y});
    }

    vector<int> adjList[n];

    for(int i=0;i<e;i++) {
        int x = edges[i].first;
        int y = edges[i].second;

        adjList[x].push_back(y);
        adjList[y].push_back(x);
    }

    for(int i=0;i<n;i++) {
        cout<<i<<" -> ";
        for(auto &it: adjList[i]) {
            cout<<it<<" ";
        }
        cout<<"\n";
    }

    return 0;
}