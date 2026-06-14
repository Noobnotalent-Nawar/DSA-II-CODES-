//path with minimum effort--> dijkstra

#include<bits/stdc++.h>
using namespace std;

int minimumeffort(vector<vector<int>> &heights){
    int row=heights.size();
    int col= heights[0].size();
    
    const int INF=1e9;
    vector<vector<int>>effort(row,vector<int>(col,INF));


    //diff,(row,col)
    priority_queue<  pair<int,pair<int,int>>,
                     vector<pair<int,pair<int,int>>> ,
                     greater<pair<int,pair<int,int>>>

                   > pq;


    
                  
  effort[0][0]=0;
    pq.push({0,{0,0}});

    int dr[]={-1,1,0,0};
    int dc[]={0,0,-1,1};

    while(!pq.empty()){
        auto top=pq.top();
        pq.pop();

        int diff=top.first;
        int r= top.second.first;
        int c= top.second.second;
 
        if(r == row-1 && c==col-1){
            return diff;
        }

        for( int i=0;i<4;i++){
            int nr =r + dr[i];
            int nc =c + dc[i];

            if(nr>=0 && nr<row && nc>=0 && nc< col){
                int neweffort = max(diff,abs(heights[r][c]-heights[nr][nc]));


                if(neweffort < effort[nr][nc]){
                    effort[nr][nc] = neweffort;
                    pq.push({neweffort,{nr,nc}});
                }
            }
        }
    }



    return 0;
                   
    
                 


}


int main(){
    vector<vector<int>> heights ={

         {1,2,2} , {3,8,2}, {5,3,5}



    };

    int result = minimumeffort(heights);


    cout<< "minimum effort  required: "<<result <<endl;

    return 0;
}