// Time: O(|V| + |E|)
// Space: O(|V| + |E|)
// |V| = n, |E| = edges.size()
#include <vector>
#include <queue>
using namespace std;


class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;

        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }


        vector<bool> visited(n, false);
        queue<int> q;

        visited[0] = true;
        q.push(0);
        int count = 1;
 
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : adj[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    q.push(v);
                    count++;
                }
            }
        }

        return count == n;
    }
};
