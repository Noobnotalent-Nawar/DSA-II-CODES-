#include<bits/stdc++.h>
using namespace std;

int mincost(int maxtime,vector<vector<int>>&edges,vector<int>&passingfees)
{
    int n =passingfees.size();
    vector<vector<pair<int,int>>> adj(n);
    vector<vector<int>>mincost(n,vector<int>(maxtime+1,1e9));
    priority_queue<
          pair<int ,pair<int,int>> , vector< pair<int ,pair<int,int>>>,
          greater<pair<int,pair<int,int>>>

        >pq;


   for(auto &edge: edges){
        adj[edge[0]].push_back({edge[1],edge[2]});
        adj[edge[1]].push_back({edge[0],edge[2]});
    }

 
    mincost[0][0]=passingfees[0];
    pq.push({passingfees[0],{0,0}});

    while(!pq.empty()){
        int cost = pq.top().first;
        int start_time = pq.top().second.first;
        int ucity =pq.top().second.second;

        pq.pop();

        if(cost>mincost[ucity][start_time]){
            continue;
        }

        if(ucity==n-1)
        {
            return cost;
        }

        for(auto &edge:adj[ucity]){
            int vcity=edge.first;
            int traveltime =edge.second;
            int dest_time =start_time+traveltime;

            if(dest_time<=maxtime){
                int nextcost = cost+passingfees[vcity];
            

                if(nextcost<mincost[vcity][dest_time]){
                  
                    mincost[vcity][dest_time]=nextcost;
                    pq.push({nextcost,{dest_time,vcity}});
                   

                }
            }
        }

    }

    return -1;

}
int main() {
    
    int maxtime = 30;
    vector<vector<int>> edges = {{0,1,10},{1,2,10},{2,5,10},{0,3,1},{3,4,10},{4,5,15}};
    vector<int> passingfees = {5,1,2,20,20,3};
    
    int result = mincost(maxtime, edges, passingfees);
    
    if(result != -1)
        cout << "Minimum cost to reach destination: " << result << endl;
    else
        cout << "Cannot reach destination within maxTime." << endl;

    return 0;
}