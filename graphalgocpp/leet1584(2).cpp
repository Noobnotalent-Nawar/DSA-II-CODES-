
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int Find(int x, int parent[]) {
    if (parent[x] == -1) return x;
    return parent[x] = Find(parent[x], parent); 
}


void Union(int u, int v, int parent[], int Rank[]) {
    int rootU = Find(u, parent);
    int rootV = Find(v, parent);

    if (rootU != rootV) {
        if (Rank[rootU] > Rank[rootV]) {
            parent[rootV] = rootU;
        } else if (Rank[rootV] > Rank[rootU]) {
            parent[rootU] = rootV;
        } else {
            parent[rootV] = rootU;
            Rank[rootU]++; 
        }
    }
}

int main() {
    int V, E;
    cout << "Enter vertex and edge number: ";
    cin >> V >> E;

    vector<vector<int>> edgeList;
    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edgeList.push_back({w, u, v});
    }

    
    sort(edgeList.begin(), edgeList.end());

    int parent[V], Rank[V];
    for(int i = 0; i < V; i++) {
        parent[i] = -1;
        Rank[i] = 0; 
    }

    int minCost = 0, cnt = 0;
    for(auto edge : edgeList) {
        int w = edge[0], u = edge[1], v = edge[2];

        if(Find(u, parent) != Find(v, parent)) {
            Union(u, v, parent, Rank);
            minCost += w;
            cnt++;
        }
        if(cnt == V - 1) break;
    }

    cout << "Minimum Cost: " << minCost << endl;
    return 0;
}