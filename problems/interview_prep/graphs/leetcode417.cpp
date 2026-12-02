// Time: O(m * n)
// Space: O(m * n)
#include <vector>
using namespace std;


/*
Idea: 
have two 2D boolean vectors pac and atl, where pac[r][c] means heights[r][c] is reachable
to pacific ocean, and the same thing with atl.

we use dfs to mark such cells/entries true and find the middle ground



*/


class Solution {
public:
    int m, n;

    void dfs(vector<vector<int>>& h, vector<vector<bool>>& seen, int r, int c) {
        seen[r][c] = true;
        int dr[4] = {1, 0, -1, 0};
        int dc[4] = {0, 1, 0, -1};

        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
            if (seen[nr][nc]) continue;
            if (h[nr][nc] < h[r][c]) continue;    // we go uphill or flat; in reverse 
            dfs(h, seen, nr, nc);  
        }

    }


    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        m = heights.size();
        n = heights[0].size();
        vector<vector<bool>> pac(m, vector<bool>(n, false));
        vector<vector<bool>> atl(m, vector<bool>(n, false));

        for (int r = 0; r < m; r++) {
            if (!pac[r][0]) dfs(heights, pac, r, 0);
            if (!atl[r][n - 1]) dfs(heights, atl, r, n - 1); 
        }

        for (int c = 0; c < n; c++) {
            if (!pac[0][c]) dfs(heights, pac, 0, c);
            if (!atl[m - 1][c]) dfs(heights, atl, m - 1, c);
        }

        // find out those who can reach both
        vector<vector<int>> res;
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (pac[r][c] && atl[r][c])
                    res.push_back({r, c});
            }
        }

        return res;
    }
};

