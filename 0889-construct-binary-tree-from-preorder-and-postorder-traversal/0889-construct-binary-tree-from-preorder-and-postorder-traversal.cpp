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
    TreeNode* solve(vector<int>& preorder, vector<int>& postorder, int &index, int poststart, int postend, int n, unordered_map<int, int> &mp) {
        if (index >= n || poststart > postend) return NULL;

        TreeNode* root = new TreeNode(preorder[index++]);
        if (poststart == postend) return root;
        int pos = mp[preorder[index]];
        root->left = solve(preorder, postorder, index, poststart, pos, n, mp);
        root->right = solve(preorder, postorder, index, pos+1, postend-1, n, mp);

        return root;
    } 

    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        int n = preorder.size();
        int index = 0;

        unordered_map<int, int> mp; // node, index (postorder)
        for (int i = 0; i < n; i++) {
            mp[postorder[i]] = i;
        }

        TreeNode* ans = solve(preorder, postorder, index, 0, n-1, n, mp);
        return ans;
    }
};