// Time: O(n)
// Space: O(n)

#include <vector>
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
    void inorder(TreeNode* root, vector<int>& arr) {
        if (!root) return;

        inorder(root->left, arr);
        arr.push_back(root->val);
        inorder(root->right, arr);
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        vector<int> node_arr;
        inorder(root, node_arr);

        return node_arr[k - 1];
    }
};