#include<bits/stdc++.h>
using namespace std;

struct Wormhole {
    int start_system, end_system, time_diff;
};


void checkWormholeCycle(int n, int m, const vector<Wormhole>& wormholes) {
    
    vector<int> time_travel(n, 0); 

    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < m; j++) {
            int u = wormholes[j].start_system;
            int v = wormholes[j].end_system;
            int t = wormholes[j].time_diff;

            if (time_travel[u] + t < time_travel[v]) {
                time_travel[v] = time_travel[u] + t;
            }
        }
    }

    
    bool possible = false;
    for (int j = 0; j < m; j++) {
        int u = wormholes[j].start_system;
        int v = wormholes[j].end_system;
        int t = wormholes[j].time_diff;

        if (time_travel[u] + t < time_travel[v]) {
            possible = true;
            break;
        }
    }

    if (possible) cout << "possible" << endl;
    else cout << "not possible" << endl;
}

int main() {
    
    int n = 4; 
    int m = 4; 
    
    vector<Wormhole> wormholes = {
        {0, 1, 10},
        {1, 2, 20},
        {2, 3, 30},
        {3, 0, -60}
    };

    checkWormholeCycle(n, m, wormholes);
    return 0;
}