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
    TreeNode* inorder(TreeNode* root , set<int>& nums){
        if(root == nullptr){
            return nullptr;
        }
        inorder(root->left,nums);
        nums.insert(root->val);
        inorder(root->right,nums);
        return root;
    }
    int findSecondMinimumValue(TreeNode* root) {
        set<int> nums;
        root = inorder(root,nums);
        vector<int> chk;
        for(int x:nums){
            chk.emplace_back(x);
        }
        if(chk.size()==1){
            return -1;
        }
        return chk[1];

    }
};