// Time: O(n * m), m=num coins
// Space: O(n)
#include <vector>
#include <algorithm>
using namespace std;


/*
I have one idea, but it works when the coins are already defined, but we can generalize.

Suppose our coins can be only one of the following: 1, 3, 4. 

Then, lets define :
S(n) = min number of coins needed to make up the amount "n" using 1, 3 and 4. 


S(n) = 1 + min{S(n - 1), S(n - 3), S(n - 4)}
S(1) = 1
S(2) = 2
S(3) = 1
S(4) = 1

Alrighty, this works but it would shit if it's not achievable.
FOr example 




*/


class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, amount + 1);
        dp[0] = 0;
        
        for (int i = 1; i <= amount; i++) {
            for (int coin: coins) {
                if (coin <= i) {
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }

        if (dp[amount] > amount) return -1;
        return dp[amount];
    }
};