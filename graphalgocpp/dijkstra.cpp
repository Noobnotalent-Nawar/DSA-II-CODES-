#include<bits/stdc++.h>
using namespace std;
void dijkstra(int n,vector<pair<int,int>>adj[],int source){

    const int INF=1e9;
  vector<int> dist(n+1,INF);

  

  priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>> > pq;

  

  dist[source]=0;
  pq.push({0,source});

  while(!pq.empty()){
    int currentdistance=pq.top().first;
    int currentnode =pq.top().second;

    pq.pop();

    if(currentdistance>dist[currentnode]){
        continue;
    }
    
    for(auto edge: adj[currentnode]){
        int nextnode =edge.first;
        int edgeweight =edge.second;

        if(dist[currentnode]+edgeweight < dist[nextnode]){
            dist[nextnode]= dist[currentnode]+edgeweight;
            pq.push({dist[nextnode],nextnode});
        }
    }
  }

  
  for(int i=1;i<=n;i++){
    if(dist[i]==INF){
        cout<<"node"<<i<<": unreachable\n";
    }
    else{
        cout<<"node"<<i<<":"<<dist[i]<<"\n";
    }
  }


}

int main(){
  
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>adj[n+1];
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    int source;
    cin>> source;
    dijkstra(n,adj,source);
    return 0;

}