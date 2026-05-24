#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void dfsRec(int n, vector<int> adjList[], vector<int>&visited) {
    visited[n]=true;

    cout<<n<<" ";

    for(auto &it: adjList[n]) {
        if(visited[it]==false) {
            dfsRec(it,adjList,visited);
        }
    }
}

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

    stack<int>st;
    vector<int>visited(n,false);
    vector<int>dfs;

    st.push(0);
    visited[0]=true;
    dfs.push_back(0);

    while(st.size()>0) {
        int top = st.top();
        st.pop();
        for(auto &it: adjList[top]) {
            if(visited[it]==false) {
                st.push(it);
                visited[it]=true;
                dfs.push_back(it);
            }
        }
    }

    for(auto &it: dfs) {
        cout<<it<<" ";
    }

    return 0;
}