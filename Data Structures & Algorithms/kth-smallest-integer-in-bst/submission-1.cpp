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
    void kthSmallest(TreeNode* root, std::vector<int>& tmp) {
        if (root == nullptr) {
            return;
        }

        kthSmallest(root->left, tmp);
        // if (tmp[0] == 0) {
        //     return;
        // }

        tmp[0] -= 1;
        if (tmp[0] == 0) {
            tmp[1] = root->val;
            return;
        }
        kthSmallest(root->right, tmp);
    }

    int kthSmallest(TreeNode* root, int k) {
        std::vector<int> tmp(2);
        tmp[0] = k;
        kthSmallest(root, tmp);
        return tmp[1];
    }
};
