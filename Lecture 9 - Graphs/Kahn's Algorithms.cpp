#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n; // number of nodes or vertices

    int e;
    cin>>e; // number of edges

    vector<int> adjList[n];
    vector<int>indegree(n,0);
    for(int i=0;i<e;i++) {
        int x,y;
        cin>>x>>y;
        adjList[x-1].push_back(y-1);
        indegree[y-1]++;
    }

    queue<int>q;
    vector<int>ans;

    for(int i=0;i<n;i++){
        if(indegree[i]==0) {
            q.push(i);
        }
    }

    while(q.size()>0) {
        int front = q.front();
        q.pop();
        ans.push_back(front);

        for(auto &it: adjList[front]) {
            indegree[it]--;
            if(indegree[it]==0) {
                q.push(it);
            }
        }
    }

    if(ans.size()<n) {
        cout<<"IMPOSSIBLE";
    }
    else {
        for(int i=0;i<n;i++) {
            cout<<ans[i]+1<<" ";
        }
    }

    return 0;
}