#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool canPayExactAmount(int targetAmount,
                       vector<int>& coins,
                       int maxAllowedCoins)
{
    const int INF = 1e9;

    vector<int> dp(targetAmount + 1, INF);

    dp[0] = 0;

    for(int coin : coins)
    {
        for(int sum = targetAmount; sum >= coin; sum--)
        {
            if(dp[sum - coin] != INF)
            {
                dp[sum] = min(dp[sum],dp[sum - coin] + 1);
            }
        }
    }

    return dp[targetAmount] <= maxAllowedCoins;
}

int main()
{
    int M = 100;

    vector<int> coins = {
        25, 25, 25, 25, 50
    };

    int D = 4;

    if(canPayExactAmount(M, coins, D))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}