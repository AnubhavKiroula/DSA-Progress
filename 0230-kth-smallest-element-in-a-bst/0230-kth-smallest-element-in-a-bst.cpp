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
    TreeNode* inorder(TreeNode* root , vector<int>& chk){
        if(root == NULL) return nullptr;
        inorder(root->left,chk);
        chk.emplace_back(root->val);
        inorder(root->right,chk);
        return root;
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int> chk;
        root = inorder(root,chk);
        return chk[k-1];
    }
};