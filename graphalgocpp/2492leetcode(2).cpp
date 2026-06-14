#include<bits/stdc++.h>
using namespace std;


class Solution {
public:

    vector<int> parent;

    int Find(int x)
    {
        if(parent[x] == x)
            return x;

        return parent[x] = Find(parent[x]);
    }

    void Union(int a,int b)
    {
        a = Find(a);
        b = Find(b);

        if(a != b)
            parent[b] = a;
    }

    int minScore(int n, vector<vector<int>>& roads)
    {
        parent.resize(n+1);

        for(int i=1;i<=n;i++)
            parent[i]=i;

    
        for(auto &r : roads)
        {
            Union(r[0], r[1]);
        }

        int root = Find(1);

        int ans = INT_MAX;

        for(auto &r : roads)
        {
            int u = r[0];
            int w = r[2];

            if(Find(u) == root)
            {
                ans = min(ans, w);
            }
        }

        return ans;
    }
};