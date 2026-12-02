// Time: O(n)
// Space: O(1)

#include <vector>
using namespace std;


class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int min_len = 0;

        int l = 0, r = 0;
        int sum = nums[r];
        while (l < n && r < n) {
            if (sum >= target) {
                min_len = min_len == 0 ? (r - l + 1) : min(min_len, r - l + 1);
                sum -= nums[l];
                l++;
            } else {
                r++;
                sum = r < n ? sum + nums[r] : sum;
            }
        }

        return min_len;

    }
};












// This is the clean, AI style solution
// Though, the same complexity: O(n) time, O(1) space. 
#include <limits.h>
class Solution_clean {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int min_len = INT_MAX;
        int sum = 0;

        for (int l = 0, r = 0; r < n; r++) {
            sum += nums[r];
            while (sum >= target) {
                min_len = min(min_len, r - l + 1);
                sum -= nums[l];
                l++;
            }
        }
        
        return min_len == INT_MAX ? 0 : min_len;
    }
};

