// Time: O(n*m), n and m are number of nodes in each tree
// Space: O(h), where h=height of the tree (root)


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
    // check if s and r are the roots of the structurally same tree
    bool isSameTree(TreeNode* r, TreeNode* s) {
        if (!r && !s) return true;
        if ((r && !s) || (!r && s)) return false;

        return (r->val == s->val) && 
            isSameTree(r->left, s->left) &&
            isSameTree(r->right, s->right);
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root) return false;
        if (isSameTree(root, subRoot)) return true;
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};




