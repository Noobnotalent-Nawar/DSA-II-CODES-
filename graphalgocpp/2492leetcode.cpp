//prims
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    int minScore(int n, vector<vector<int>>& roads)
    {
        vector<vector<pair<int,int>>> adj(n+1);

        for(auto &r : roads)
        {
            int u = r[0];
            int v = r[1];
            int w = r[2];

            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;

        vector<int> vis(n+1,0);

        pq.push({0,1});

        int ans = INT_MAX;

        while(!pq.empty())
        {
            auto [wt,node] = pq.top();
            pq.pop();

            if(vis[node])
                continue;

            vis[node] = 1;

            for(auto &edge : adj[node])
            {
                int nxt = edge.first;
                int w   = edge.second;

                ans = min(ans,w);

                if(!vis[nxt])
                {
                    pq.push({w,nxt});
                }
            }
        }

        return ans;
    }
};