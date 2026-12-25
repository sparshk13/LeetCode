class Codec {
public:
    void dfs(TreeNode* root, string& ans) {
        if(!root) return;

        ans += to_string(root->val) + " ";
        dfs(root->left, ans);
        dfs(root->right, ans);
    }

    string serialize(TreeNode* root) {
        string ans = "";
        dfs(root, ans);
        return ans;
    }

    TreeNode* insert(TreeNode* root, int val) {
        if(!root)
            return new TreeNode(val);

        if(val < root->val)
            root->left = insert(root->left, val);
        else
            root->right = insert(root->right, val);

        return root;
    }

    TreeNode* deserialize(string data) {
        stringstream ss(data);
        TreeNode* root = NULL;
        int val;

        while(ss >> val) {
            root = insert(root, val);
        }

        return root;
    }
};