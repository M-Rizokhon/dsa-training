// Time: O(log(m*n))
// Space: O(1)
#include <vector>
using namespace std;


/*
m = # rows
n = # columns


matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]]
target = 3

m = 3
n = 4
mid = (0 + 12) / 2 = 6

row_idx = mid / n
col_idx = mid - row_idx * n

row_idx = 1
col_idx = 2

*/

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();

        int l = 0, r = m * n - 1;

        while (l < r) {
            int mid = (l + r) / 2;
            int row_idx = mid / n;
            int col_idx = mid % n;

            int num = matrix[row_idx][col_idx];

            if (num == target) {
                return true;
            } else if (num < target) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }

        if (l == r) return matrix[l / n][l % n] == target;

        return false;
    }
};  