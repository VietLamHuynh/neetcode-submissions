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
    void levelOrder(TreeNode* root, std::vector<std::vector<int>>& levels, int level) {
        if (root == nullptr) {
            return;
        }

        if (levels.size() == level) {
            levels.push_back(std::vector<int>());
        }

        levels[level].push_back(root->val);
        levelOrder(root->left, levels, level + 1);
        levelOrder(root->right, levels, level + 1);
    }

    std::vector<std::vector<int>> levelOrder(TreeNode* root) {
        std::vector<std::vector<int>> levels;
        levelOrder(root, levels, 0);
        return levels;
    }
};
