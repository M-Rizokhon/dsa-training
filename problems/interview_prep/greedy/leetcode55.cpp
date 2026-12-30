#include <vector>
using namespace std;

/*
nums = [2,3,1,1,4]

reach = [true, true, true, true, true]

nums = [3,2,1,0,4]
reach = [false, false, false, false, true]

Idea is to work backwards
S(i) = true if nums[i] can reach the end, false otherwise
last_true_idx = last idx initially


S(i) = if (last_idx - i <= nums[i]):
            S(i) = true
            last_true_idx = i
       else:
            S(i) = false





walkthrough:
reach = [false, false, false, false, true]
last_reach_idx = 4

i = 3




*/

// Time: O(n)
// Space: O(n)
// class Solution {
// public:
//     bool canJump(vector<int>& nums) {
//         int n = nums.size();
//         vector<bool> reach(n, false);
//         reach[n - 1] = true;
//         int last_reach_idx = n - 1;   // index of last element that can reach the last number

//         for (int i = n - 2; i >= 0; i--) {
//             if (last_reach_idx - i <= nums[i]) {
//                 reach[i] = true;
//                 last_reach_idx = i;
//             }
//         }

//         return reach[0];
//     }
// };




// Optimal solution, backward greedy
// Time: O(n)
// Space: O(1)
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int last_reach_idx = n - 1;   // index of last element that can reach the last number

        for (int i = n - 2; i >= 0; i--) {
            if (last_reach_idx - i <= nums[i]) {
                last_reach_idx = i;
            }
        }

        return last_reach_idx == 0;         
    }
};



// Another optimal solution, forward greedy (so a little better, because it does 
// not scan the whole array), (not my solution though, Claude's )
// Time: O(n)
// Space: O(1)
// class Solution {
// public:
//     bool canJump(vector<int>& nums) {
//         int farthest = 0;
        
//         for (int i = 0; i < nums.size(); i++) {
//             if (i > farthest) return false;
//             farthest = max(farthest, i + nums[i]);
//         }

//         return true;
//     }
// };


