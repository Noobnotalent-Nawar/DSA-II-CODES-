#include<iostream>
#include<vector>
#include<algorithm>


using namespace std;

int mincostTickets(vector<int>&days,vector<int>&costs)
{
    int n=days.size();

    vector<int>dp(n+1,0);

    for(int i=n-1;i>=0;i--){
        int oneday=costs[0]+dp[i+1];

        int j=i;
        while(j<n && days[j] < days[i]+7){
            j++;
        }

        int sevenday =costs[1]+ dp[j];

        j=i;

        while(j<n && days[j]< days[i]+30){
            j++;
        }

        int thirtyday=costs[2]+dp[j];
        dp[i]= min({oneday,sevenday, thirtyday});
      
         
    }
   
   return dp[0];
}

int main(){
   vector<int>days={1,4,6,7,8,20};
   vector<int>costs={2,7,15};

   int answer=mincostTickets(days,costs);
   cout<<"minimum cost ="<<answer<<endl;

   return 0;
}


