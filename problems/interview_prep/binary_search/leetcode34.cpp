// Time: O(logn)
// Space: O(1)

#include <vector>
using namespace std;



class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        // find the left bounds
        int l_bound = -1;
        int l = 0, r = n - 1;
        while (l < r) {
            int curr = (l + r) / 2;
            if (nums[curr] == target && (curr == 0 || nums[curr - 1] < target)) {
                l_bound = curr;
                break;
            } else if (nums[curr] < target) {
                l = curr + 1;
            } else {
                r = curr;
            }
        }

        if (l == r && nums[l] == target) {
            l_bound = l;
        }


        // find the right bounds
        int r_bound = -1;
        l = 0, r = n - 1;
        while (l < r) {
            int curr = (l + r) / 2;
            if (nums[curr] == target && (curr == n - 1 || nums[curr + 1] > target)) {
                r_bound = curr;
                break;
            } else if (nums[curr] <= target) {
                l = curr + 1;
            } else {
                r = curr;
            }
        }

        if (l == r && nums[r] == target) {
            r_bound = r;
        }

        return {l_bound, r_bound};
    }
};




