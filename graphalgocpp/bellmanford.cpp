
#include<bits/stdc++.h>
using namespace std;

struct Edge{

    int src,dest,weight;

};

void bellmanford(int node,int edge,const vector<Edge>&edges,int source){
    vector<int> dist(node,INT_MAX);
    dist[source]=0;

    for(int i=1;i<node-1;i++){
        for(int j=0;j<edge;j++){
            int u=edges[j].src;
            int v=edges[j].dest;
            int w=edges[j].weight;


            if(dist[u]!=INT_MAX && dist[u]+w<dist[v]){
                dist[v]=dist[u]+w;
            }

        }
    }



     
  for(int i=0;i<edge;i++){
        int u=edges[i].src;
        int v=edges[i].dest;
        int w=edges[i].weight;


       if(dist[u]!=INT_MAX && dist[u]+w<dist[v]){
            

            cout<<"graph contains a neg cycle"<<endl;
            return ;
        }

    }


    cout<<"distance from source:"<<endl;

    for(int i=0;i<node;i++){
        cout<<i<<" \t"<<(dist[i]==INT_MAX?-1:dist[i])<<endl;
    }
    
}


int main(){

    int v=5;
    int e=8;
    vector<Edge>edges={

        {0,1,-1} ,{0,2,4},
        {1,2,3},{1,3,2},{1,4,2},
        {3,2,5},{3,1,1},
        {4,3,-3}


     };

 bellmanford(v,e,edges,0);
 return 0;
}