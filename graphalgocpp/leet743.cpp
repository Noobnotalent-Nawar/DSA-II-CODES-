//network delay time 

#include<bits/stdc++.h>
using namespace std;

int networkDelaytime(vector<vector<int>>&times,int n,int k){
    
    vector<pair<int,int>>adj[n+1];
    for(auto &t: times){
        adj[t[0]].push_back({t[1],t[2]});
    }

    const int INF=1e9;
    vector<int>dist(n+1,INF);

    priority_queue< pair<
    int,int> , vector<pair<int,int>> , greater<pair<int,int>> 
    > pq;

    dist[k]=0;
    pq.push({0,k});

    while(!pq.empty()){
        int d = pq.top().first;
        int node=pq.top().second;
        pq.pop();

        if( d> dist[node]) continue;

        for(auto &edge: adj[node]){
            int nextnode=edge.first;
            int edgeweight=edge.second;
            if(dist[node]+edgeweight < dist[nextnode]){
                dist[nextnode]= dist[node]+edgeweight;
                pq.push({dist[nextnode],nextnode});
            }
        }
    }

    int max_time =0;

    for(int i=1;i<=n;i++){
        if(dist[i]==INF) return -1;
        max_time=max(max_time,dist[i]);
    }
  
    return max_time;



}

int main() {
    
    vector<vector<int>> times = {{2, 1, 1}, {2, 3, 1}, {3, 4, 1}};
    int n = 4;
    int k = 2;

    int result = networkDelaytime(times, n, k);
    cout << "Minimum time to reach all nodes: " << result << endl;

    return 0;
}
