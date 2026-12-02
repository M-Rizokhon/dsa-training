#include <vector>
#include <algorithm>
using namespace std;



/*
SRTBOT

Subproblem: 
S(i) is the length of the longest strictly increasing subsequence on nums[ : i] (inclusive i)

Relate:
S(i) = max{1 + S(j) | 0 <= j < i, nums[j] < nums[i]} union {1} ({1} is just base case)

Base case: 
S(0) = 1


e.g. 

nums = [1,3,6,7,9,4,10,5,6]
dp =   [1,2,3,4,5,3,]
*/


// Time: O(n^2)
// Space: O(n)
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size());
        dp[0] = 1;

        for (int i = 1; i < nums.size(); i++) {
            int max_sub = 0;
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i]) {
                    max_sub = max(max_sub, dp[j]);
                }
            }
            dp[i] = 1 + max_sub;
        }

        return *max_element(dp.begin(), dp.end());
    }
};