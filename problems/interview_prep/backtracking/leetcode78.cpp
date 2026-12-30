// Time: O(n * 2^n), both
// Space: O(n * 2^n), both
#include <vector>
using namespace std;


/* First solution, not very clean */
// class Solution {
// public:
//     vector<vector<int>> path;
//     void backtrack(vector<int>& nums, int idx, vector<vector<int>>& res) {
//         if (idx == nums.size()) {
//             return;
//         }

//         int l = res.size();
//         for (int i = 0; i < l; i++) {
//             vector<int> newSubSet = res[i];
//             newSubSet.push_back(nums[idx]);
//             res.push_back(newSubSet);
//         }
//         backtrack(nums, idx + 1, res);

//     }

//     vector<vector<int>> subsets(vector<int>& nums) {
//         vector<vector<int>> res = {{}, {nums[0]}};
//         backtrack(nums, 1, res);
//         return res;
//     }
// };








/* Cleaner solution (also optimal) */
class Solution {
private:
    void backtrack(vector<int>& nums, int start, 
                    vector<int>& path, vector<vector<int>>& result) {
        result.push_back(path);

        for (int i = start; i < nums.size(); i++) {
            path.push_back(nums[i]);
            backtrack(nums, i + 1, path, result);
            path.pop_back();
        }
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> path;
        backtrack(nums, 0, path, result);
        return result;   
    }
};
