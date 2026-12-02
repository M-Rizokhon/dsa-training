// Time: O(n)
// Space: O(h)
#include <algorithm>
#include <limits.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};


class Solution {
private:
    int best = INT_MIN;
    int helper(TreeNode* node) {
        if (!node) return 0;

        int l = max(0, helper(node->left));
        int r = max(0, helper(node->right));
        best = max(best, l + node->val + r);
        return node->val + max(l, r);
    }
public:
    int maxPathSum(TreeNode* root) {
        helper(root);
        return best;
    }
};