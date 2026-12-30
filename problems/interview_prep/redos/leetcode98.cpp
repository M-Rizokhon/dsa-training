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


/*
Problem: check if the tree is a BST, that's it. 
Assumption: all keys are unique. 

The big problem: 
    consider a tree with root 10, right child 20 and that right 
    child's left child is 5. If you check it in a naive recursive
    way, it would fail. 
    So, I need to keep track of some sort of limits. Possibly define
    a helper function which has both left and right limits. 






*/



// Time: O(n)
// Space: O(h), h=height of the tree
class Solution {
    bool helper(TreeNode* node, long long lo, long long hi) {
        if (!node) return true;
        if (node->val <= lo || node->val >= hi) return false;
        
        return helper(node->left, lo, node->val) && helper(node->right, node->val, hi);
    }
public:
    bool isValidBST(TreeNode* root) {
        return helper(root, LLONG_MIN, LLONG_MAX);
    }
};