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
    std::vector<std::vector<int>> levelOrder(TreeNode* root) {
        std::queue<TreeNode*> treeQueue;
        std::vector<std::vector<int>> res;
        if (root == nullptr) {
            return {};
        }
        treeQueue.push(root);

        while (!treeQueue.empty()) {
            std::vector<int> path;
            int size = treeQueue.size();
            for (int i = 0; i < size; i += 1) {
                TreeNode* cur = treeQueue.front();
                treeQueue.pop();
                path.push_back(cur->val);
                if (cur->left != nullptr) {
                treeQueue.push(cur->left);
                }
                if (cur->right != nullptr) {
                    treeQueue.push(cur->right);
                }
            }

            res.push_back(path);
        }
        return res;
    }
};
