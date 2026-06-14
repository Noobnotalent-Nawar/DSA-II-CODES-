
#include<bits/stdc++.h>
using namespace std;
void prim(int n,vector<vector<pair<int,int>>>&adj){
    priority_queue<
           pair<int,int> , vector<pair<int,int>>,
           greater<pair<int,int>>
           > pq;
    vector<bool>inmst(n,false);
    int mst_weight=0;
    pq.push({0,0});



    while(!pq.empty()){
        int weight =pq.top().first;
        int u=pq.top().second;
        pq.pop();

        if(inmst[u]) continue;

        inmst[u]=true;
        mst_weight+=weight;


        for(auto &neighbour:adj[u]){
            int v=neighbour.first;
            int w=neighbour.second;

            if(!inmst[v]){
                pq.push({w,v});
            }
        }

    }

    cout<<"total weight: "<<mst_weight<<endl;
}

int main() {
    int n, edges;
    cin >> n >> edges;
    
    vector<vector<pair<int, int>>> adj(n);
    
    for(int i = 0; i < edges; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        
        
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    
    prim(n, adj);
    return 0;
}