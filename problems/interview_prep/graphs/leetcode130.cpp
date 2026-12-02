// Time: O(m * n)
// Space: O(m * n) worst case

#include <vector>
using namespace std;

/*
[["X","X","X","X"],
 ["X","O","O","X"],
 ["X","X","O","X"],
 ["X","O","O","X"]]


Idea:
consider the edges of the graph, and whenever you find 'O', just run dfs to mark all those
non-surroundable cells as like "N". Then, simply mark all 'O's 'X', and finally, mark all 
'N's back to 'O'. 


*/



class Solution {
public:
    void dfs(vector<vector<char>>& board, int r, int c) {
        int m = board.size();
        int n = board[0].size();

        if (r < 0 || r >= m || c < 0 || c >= n || board[r][c] != 'O') {
            return;
        }

        board[r][c] = 'N';
        dfs(board, r + 1, c);
        dfs(board, r - 1, c);
        dfs(board, r, c + 1);
        dfs(board, r, c - 1);
    }

    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

        // top and bottom edges
        for (int c = 0; c < n; c++) {
            dfs(board, 0, c);
            dfs(board, m - 1, c);
        }

        // leftmost and rightmost edges
        for (int r = 0; r < m; r++) {
            dfs(board, r, 0);
            dfs(board, r, n - 1);
        }


        // mark remaining O's to X
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (board[r][c] == 'O') {
                    board[r][c] = 'X';
                } else if (board[r][c] == 'N') {
                    board[r][c] = 'O';
                }
            }
        }

    }
};