//prim
//min cost to connect all points 


#include <vector>
#include <queue>
#include <cmath>
#include <iostream>
using namespace std;


    int minCostConnectPoints(vector<vector<int>>& points)
   {
        int n = points.size();
        int mst_weight = 0;
        int nodes_in_mst = 0;
        
        
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        
        
        vector<bool> inMST(n, false);
        
        
        pq.push({0, 0});
        
        while (!pq.empty() && nodes_in_mst < n) {
            int weight = pq.top().first;
            int u = pq.top().second;
            pq.pop();
            
            
            if (inMST[u]) continue;
            
            
            inMST[u] = true;
            mst_weight += weight;
            nodes_in_mst++;
            
            
            for (int v = 0; v < n; v++) {
                if (!inMST[v]) {
                    int dist = abs(points[u][0] - points[v][0]) + 
                               abs(points[u][1] - points[v][1]);
                    pq.push({dist, v});
                }
            }
        }
        
        return mst_weight;
    }

    int main() {
    
    vector<vector<int>> points = {{0,0}, {2,2}, {3,10}, {5,2}, {7,0}};
    
    int result = minCostConnectPoints(points);
    
    cout << "Minimum Cost to Connect Points: " << result << endl;
    
    return 0;
}
