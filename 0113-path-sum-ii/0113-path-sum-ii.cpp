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

    void dfs(TreeNode* root, int sum, vector<vector<int>> &ans, vector<int> &temp) {
        if (!root) return;
        sum -= root->val;
        temp.push_back(root->val);

        if (!root->left && !root->right && sum == 0) {
            ans.push_back(temp);
        }
        dfs(root->left, sum, ans, temp);
        dfs(root->right, sum, ans, temp);
        
        temp.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> temp;
        int sum = targetSum;
        dfs(root, sum, ans, temp);
        return ans;
    }
};