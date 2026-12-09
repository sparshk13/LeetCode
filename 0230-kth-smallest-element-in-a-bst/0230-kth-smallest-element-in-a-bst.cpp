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
    void dfs(TreeNode* root, int &cnt, int &ans, int k) {
        if (!root) return;

        dfs(root->left, cnt, ans, k);
        cnt++;
        if (cnt == k) {
            ans = root->val;
            return;
        }
        dfs(root->right, cnt, ans, k);
    }

    int kthSmallest(TreeNode* root, int k) {
        int ans = -1;
        int cnt = 0;
        dfs(root, cnt, ans, k);
        return ans;
    }
};