/*
n = number of candidates
T = target
m = smallest candidate

d = T / m
Time: O(n ^ (d + 1))
Space: O(d) = O(T / m)

*/
#include <vector>
#include <numeric>
using namespace std;

/*
candidates = [2,3,6,7]
target = 7

res = [[2, 2, 3], [7]]

So, we gotta think in backtracking:





*/

class Solution {
private:
    void backtrack(vector<int>& candidates, int target, int sum, int start,
                    vector<int>& path, vector<vector<int>>& result) {
        if (sum == target) {
            result.push_back(path);
            return;
        }

        else if (sum > target) return;

        for (int i = start; i < candidates.size(); i++) {
            path.push_back(candidates[i]);
            sum += candidates[i];
            backtrack(candidates, target, sum, i, path, result);
            path.pop_back();
            sum -= candidates[i];
        }
    } 
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> path;
        int sum = 0;
        backtrack(candidates, target, sum, 0, path, result);
        return result;
    }
};