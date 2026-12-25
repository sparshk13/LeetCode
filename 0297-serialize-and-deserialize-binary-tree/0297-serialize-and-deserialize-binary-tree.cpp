class Codec {
public:

    string serialize(TreeNode* root) {
        string ans = "";
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if(node == NULL) {
                ans += "# ";
            }
            else {
                ans += to_string(node->val) + " ";
                q.push(node->left);
                q.push(node->right);
            }
        }

        return ans;
    }

    TreeNode* deserialize(string data) {
        stringstream ss(data);
        string s;

        ss >> s;
        if(s == "#") return NULL;

        TreeNode* root = new TreeNode(stoi(s));
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            ss >> s;
            if(s != "#") {
                node->left = new TreeNode(stoi(s));
                q.push(node->left);
            }

            ss >> s;
            if(s != "#") {
                node->right = new TreeNode(stoi(s));
                q.push(node->right);
            }
        }

        return root;
    }
};