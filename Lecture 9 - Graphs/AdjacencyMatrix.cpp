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

    int adjMatrix[n][n];

    for(int i=0;i<n;i++)for(int j=0;j<n;j++)adjMatrix[i][j]=0;

    for(int i=0;i<e;i++) {
        int x = edges[i].first;
        int y = edges[i].second;

        adjMatrix[x][y]=1;
        adjMatrix[y][x]=1;
    }

    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cout<<adjMatrix[i][j]<<" ";
        }
        cout<<"\n";
    }

    return 0;
}