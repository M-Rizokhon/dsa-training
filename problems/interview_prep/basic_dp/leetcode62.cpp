#include <vector>
using namespace std;
/*
Lets see, so it's a DP problem so we have to think about that solution.
Lets just define the following:
S(m, n) - number of unique paths in m by n grid from top left to bottom right

S(m, n) = S(m - 1, n) + S(m, n - 1)

Base case:
S(x, 1) = 1
S(1, y) = 1




*/


// Time: O(mn)
// Space: O(mn)
// class Solution {
// public:
//     int uniquePaths(int m, int n) {
//         vector<vector<int>> dp(m, vector<int>(n));
        
//         // compute base cases
//         for (int i = 0; i < m; i++) 
//             dp[i][0] = 1;
//         for (int j = 0; j < n; j++) 
//             dp[0][j] = 1;


//         // compute dp
//         for (int i = 1; i < m; i++) {
//             for (int j = 1; j < n; j++) {
//                 dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
//             }
//         }

//         return dp[m - 1][n - 1];
        
//     }
// };





// more efficient solution
// Time: O(mn)
// Space: O(n)
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> dp(n, 1);
        
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                // dp[j] is not overwritten yet, so it holds dp[i-1][j]
                // dp[j - 1] is the left one, so dp[i][j-1]
                dp[j] = dp[j] + dp[j - 1];  
            }
        }

        return dp[n - 1];
    }
};









// combinatorics solution (more mathematical though)
// Time: O(min(m, n))
// Space: O(1)
// class Solution {
// public:
//     int uniquePaths(int m, int n) {
//         int k = min(m, n) - 1;
//         int total = m + n - 2;
//         long long res = 1;
//         for (int i = 1; i <= k; i++) {
//             res = res * (total - k  + i) / i;
//         }        

//         return (int)res;
//     }
// };

