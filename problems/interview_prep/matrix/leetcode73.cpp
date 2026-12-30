#include <vector>
using namespace std;


// Time: O(mn + k*(m + n))
// Space: O(k), where k is the number of 0s in the initial matrix
class Solution {
    int m, n;       
    void setZeroRowCol(vector<vector<int>>& matrix, int r, int c) {
        for (int i = 0; i < m; i++) {
            matrix[i][c] = 0;
        }
        for (int j = 0; j < n; j++) {
            matrix[r][j] = 0;
        }
    }

public:

    void setZeroes(vector<vector<int>>& matrix) {
        m = matrix.size();
        n = matrix[0].size();

        vector<pair<int, int>> zero_idxs;

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (matrix[r][c] == 0) 
                    zero_idxs.push_back({r, c});
            }
        }

        for (auto& [r, c] : zero_idxs) {
            setZeroRowCol(matrix, r, c);
        }
    }
};