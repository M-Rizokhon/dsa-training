#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;


/*
I think we can define the following subproblem:
S(i) = max amount of money that can be robbed from 0 to i (inclusive). 
Then final problem would be S(n)


Now, we have to define the relate part:
S(i) = at point i, ther are two cases:
    - you robbed house i - 1, then you can't rob, so S(i) = S(i - 1)
    - you did not rub house i - 1, then S(i) = max{S(i - 1), S(i - 2) + nums[i]}

So, there is actually a nice relation:
S(i) = max{S(i - 1), S(i - 2) + nums[i]}

Base case:
S(0) = nums[0]
S(1) = max{nums[1], nums[0]}



Can we precompute this ? 
YES
*/


// Time: O(n)
// Space: O(n)
// a correct solution, not quite optimal
class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n < 2) return nums[0];

        unordered_map<int, int> memo;
        memo[0] = nums[0];
        memo[1] = max(nums[0], nums[1]);

        for (int k = 2; k < n; k++) {
            memo[k] = max(memo[k - 1], memo[k - 2] + nums[k]);
        }

        return memo[n - 1];
    }
};






// Optimal solution
// Time: O(n)
// Space: O(1)
class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) return nums[0];
        int prev1 = nums[0];
        int prev2 = max(nums[0], nums[1]);

        for (int k = 2; k < nums.size(); k++) {
            int curr = max(prev2, prev1 + nums[k]);
            prev1 = prev2;
            prev2 = curr;
        }

        return prev2;        
    }
};