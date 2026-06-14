//cheapest flights within k stops 

#include<bits/stdc++.h>
using namespace std;

//k=maxstops
//n=nodes/city

int cheapestflights(int n,vector<vector<int>>&flights,int source,int dest,int k){
     
    vector<int>cost(n,INT_MAX);
    cost[source]=0;
    for(int i=1;i<=k+1;i++){
        vector<int>temp_cost=cost;
        
       for(const auto& flight:flights){
        int u= flight[0];
        int v=flight[1];
        int price=flight[2];


        if(cost[u]!=INT_MAX && cost[u]+price < temp_cost[v]){
            temp_cost[v]= cost[u]+price;
        }
      }  


      cost=temp_cost;
        

    }

   return (cost[dest]==INT_MAX?-1:cost[dest]);

}


int main() {
    int n = 4;
    vector<vector<int>> flights = {{0,1,100},{1,2,100},{2,0,100},{1,3,600},{2,3,200}};
    int src = 0, dst = 3, k = 1;

    int result = cheapestflights(n, flights, src, dst, k);
    cout << "Cheapest Price: " << result << endl;
    
    return 0;
}