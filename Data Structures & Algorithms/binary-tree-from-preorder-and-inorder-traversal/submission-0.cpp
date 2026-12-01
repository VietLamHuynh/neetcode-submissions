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
    TreeNode* buildTree(std::vector<int>& preorder, std::unordered_map<int, int>& treeMap, int& preIdx, int l, int r) {
        if (l > r) {
            return nullptr;
        }
        int rootVal = preorder[preIdx++];
        TreeNode* root = new TreeNode(rootVal);
        int mid = treeMap[rootVal];
        root->left = buildTree(preorder, treeMap, preIdx, l, mid - 1);
        root->right = buildTree(preorder, treeMap, preIdx, mid + 1, r);
        return root;
    }

    TreeNode* buildTree(std::vector<int>& preorder, std::vector<int>& inorder) {
        std::unordered_map<int, int> treeMap;
        int preIdx = 0;
        for (int i = 0; i < inorder.size(); i += 1) {
            treeMap[inorder[i]] = i;
        }
        return buildTree(preorder, treeMap, preIdx, 0, inorder.size() - 1);
    }
};