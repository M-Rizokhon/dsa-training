#include <vector>
using namespace std;




class Solution {
private:
    void backtrack(vector<int>& nums, vector<bool>& used, 
                    vector<int>& path, vector<vector<int>>& result) {
        
        if (path.size() == nums.size()) {
            result.push_back(path);
            return;
        }
            
        
        for (int i = 0; i < nums.size(); i++) {
            if (!used[i]) {
                path.push_back(nums[i]);
                used[i] = true;
                backtrack(nums, used, path, result);
                path.pop_back();
                used[i] = false;
            }
        }
        
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> result;
        vector<int> path;
        vector<bool> used(n, false);

        backtrack(nums, used, path, result);
        return result;
    }
};