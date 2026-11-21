class CBTInserter {
public:
    TreeNode* root;
    queue<TreeNode*> q;

    CBTInserter(TreeNode* root) {
        this->root = root;

        queue<TreeNode*> bfs;
        bfs.push(root);

        while (!bfs.empty()) {
            TreeNode* curr = bfs.front();
            bfs.pop();

            if (!curr->left || !curr->right)
                q.push(curr);

            if (curr->left)
                bfs.push(curr->left);

            if (curr->right)
                bfs.push(curr->right);
        }
    }

    int insert(int val) {
        TreeNode* parent = q.front();
        TreeNode* node = new TreeNode(val);

        if (!parent->left) {
            parent->left = node;
        }
        else {
            parent->right = node;
            q.pop();
        }

        q.push(node);

        return parent->val;
    }

    TreeNode* get_root() {
        return root;
    }
};