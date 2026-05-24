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

    queue<int>q;
    vector<int>visited(n,false);
    vector<int>bfs;

    q.push(0);
    visited[0]=true;
    bfs.push_back(0);

    while(q.size()>0) {
        int front = q.front();
        q.pop();
        for(auto &it: adjList[front]) {
            if(visited[it]==false) {
                q.push(it);
                visited[it]=true;
                bfs.push_back(it);
            }
        }
    }

    for(auto &it: bfs) {
        cout<<it<<" ";
    }

    return 0;
}