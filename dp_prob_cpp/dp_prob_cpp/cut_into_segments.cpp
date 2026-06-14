#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int maximizecuts(int n,int x,int y,int z){

    vector<int>dp(n+1,-1);

    dp[0]=0;

    for(int i=1;i<=n;i++){
        if(i>=x && dp[i-x]!=-1){
            dp[i]=max(dp[i],dp[i-x]+1);
        }
        if(i>=y && dp[i-y]!=-1){
            dp[i]=max(dp[i],dp[i-y]+1);
        }
        if(i>=z && dp[i-z]!=-1){
            dp[i]=max(dp[i],dp[i-z]+1);
        }
    }

    return max(0, dp[n]);


}

int main()
{
    int n = 4;
    int x = 2;
    int y = 1;
    int z = 1;

    cout << maximizecuts(n, x, y, z);

    return 0;
}

