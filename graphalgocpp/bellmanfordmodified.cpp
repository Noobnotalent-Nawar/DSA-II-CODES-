//1.shortest distance or path from source to dest




#include<bits/stdc++.h>
using namespace std;


struct Edge{

    int src,dest,weight;

};

void printpath(const vector<int>&parent,int j){
    if(parent[j]==-1){
        cout<<j;
        return ;
    }
    printpath(parent,parent[j]);
       cout<<"->"<<j;
    
}

void bellmanford(int node,int edge,const vector<Edge>&edges,int source,int dest){
    vector<int> dist(node,INT_MAX);
    dist[source]=0;
    //parent vector
    vector<int>parent(node,-1);

    //for neg cycle
    vector<Edge> allEdges;

    for(auto edge : edges){
        allEdges.push_back(edge); 
    }


    for(int i=0;i<node-1;i++){
        for(int j=0;j<allEdges.size();j++){
            int u=allEdges[j].src;
            int v=allEdges[j].dest;
            int w=allEdges[j].weight;


            if(dist[u]!=INT_MAX && dist[u]+w<dist[v]){
                dist[v]=dist[u]+w;
                //storing 
                parent[v]=u;
            }

        }
    }



     
  for(int i=0;i<allEdges.size();i++){
        int u=allEdges[i].src;
        int v=allEdges[i].dest;
        int w=allEdges[i].weight;


       if(dist[u]!=INT_MAX && dist[u]+w<dist[v]){
            //dist[v]=dist[u]+w; main logic here

            cout<<"graph contains a neg cycle"<<endl;
            return ;
        }

    }

   
   if (dist[dest] == INT_MAX) {
        cout << "No path exists from " << source << " to " << dest << endl;
    } else {
        cout << "Shortest distance from " << source << " to " << dest << " is: " << dist[dest] << endl;
        cout << "Path: ";
        printpath(parent, dest);
        cout << endl;
    }



    /*cout<<"distance from source:"<<endl;

    for(int i=0;i<node;i++){
        cout<<i<<" \t"<<(dist[i]==INT_MAX?-1:dist[i])<<endl;
    }
    */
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

 bellmanford(v,e,edges,0,3);
 return 0;
}