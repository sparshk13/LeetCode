/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* solve(vector<int> preorder, int n, int &index, int min, int max) {
        if (index >= n) return NULL;
        int val = preorder[index];

        if (val < min || val > max) return NULL;
        TreeNode* root = new TreeNode(preorder[index++]);

        root->left = solve(preorder, n, index, min, val);
        root->right = solve(preorder, n, index, val, max);

        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index = 0;
        TreeNode* ans = solve(preorder, preorder.size(), index, INT_MIN, INT_MAX);
        return ans;
    }
};