#include <unordered_map>
using namespace std;

/*
I think we can define a function:
S(n) = number of distinct ways to climb the staircase that takes n steps

S(k) = S(k - 1) + S(k - 2)  
Explanation: to reach S(k), your last step must be either 1 step or 2 steps. 
If it was 1 step, then the number of ways to get to k-1 must be S(k - 1), the same thing 
if the last step was 2 but with S(k - 2). 
Adding them would give the total number of ways to reach kth staircase.

Base cases:
S(1) = 1
S(2) = 2
S(3) = 3


So, we could write a recursive solution but it's gonna be too inefficient, rather we can use
hash map to store our immediate results

*/



// Time: O(n)
// Space: O(n)
// class Solution {
// public:
//     int climbStairs(int n) {
//         unordered_map<int, int> memo;

//         memo[1] = 1;
//         memo[2] = 2;
//         memo[3] = 3;

//         for (int k = 4; k <= n; k++) {
//             memo[k] = memo[k - 1] + memo[k - 2];
//         }

//         return memo[n];
//     }
// };



// optimal solution
// Time: O(n)
// Space: O(1)
class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) return n;

        int prev = 1;
        int curr = 2;

        for (int k = 3; k <= n; k++) {
            int next = prev + curr;
            prev = curr;
            curr = next;
        }

        return curr;
    }
};