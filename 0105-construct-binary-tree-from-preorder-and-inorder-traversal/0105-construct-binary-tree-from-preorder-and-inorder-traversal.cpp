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
    TreeNode* solve(vector<int>& preorder, vector<int>& inorder, int &index, int instart, int inend, int n, unordered_map<int, int> &mp) {
        if (index >= n || instart > inend) return NULL;

        TreeNode* root = new TreeNode(preorder[index++]);
        int pos = mp[root->val];

        root->left = solve(preorder, inorder, index, instart, pos-1, n, mp);
        root->right = solve(preorder, inorder, index, pos+1, inend, n, mp);

        return root;
    } 

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = preorder.size();
        int index = 0;

        unordered_map<int, int> mp; // node, index (inorder)
        for (int i = 0; i < n; i++) {
            mp[inorder[i]] = i;
        }

        TreeNode* ans = solve(preorder, inorder, index, 0, n-1, n, mp);
        return ans;
    }
};