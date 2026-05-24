#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin>>n; // number of nodes or vertices

    long long e;
    cin>>e; // number of edges

    vector<vector<int>>adjMatrix(n,vector<int>(n,-1));

    for(int i=0;i<e;i++) {
        long long x,y,w;
        cin>>x>>y>>w;
        adjMatrix[x-1][y-1]=w;
    }

    vector<long long>dist(n,LONG_MAX);

    dist[0]=0;
    priority_queue<pair<long long,long long>,vector<pair<long long,long long>>,greater<pair<long long,long long>>>pq;
    pq.push({0,0});

    while(pq.size()>0) {
        long long node = pq.top().second;
        long long weight = pq.top().first;
        pq.pop();

        for(int i=0;i<n;i++){
            if(adjMatrix[node][i]!=-1) {
                if(dist[i]>(weight+adjMatrix[node][i])) {
                    dist[i]=weight+adjMatrix[node][i];
                    pq.push({dist[i],i});
                }
            }
        }
    }

    for(int i=0;i<n;i++) {
        if(dist[i]==INT_MAX)dist[i]=-1;
        cout<<dist[i]<<" ";
    }
    

    return 0;
}