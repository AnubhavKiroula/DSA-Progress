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
    TreeNode* create(TreeNode* root, int data) {
        TreeNode* ptr = new TreeNode();
        ptr->val = data;
        root = ptr;
        ptr->left = ptr->right = NULL;
        return root;
    }
    TreeNode* insert(TreeNode* root, int data) {
        if (root == NULL)
            return create(root, data);
        else {
            TreeNode* ptr = root;
            while (true) {
                if (data < ptr->val) {
                    if (ptr->left == NULL) {
                        TreeNode* temp = new TreeNode(data);
                        ptr->left = temp;
                        break;
                    }
                    ptr = ptr->left;
                }
                else {
                    if (ptr->right == NULL) {
                        TreeNode* temp = new TreeNode(data);
                        ptr->right = temp;
                        break;
                    }
                    ptr = ptr->right;
                }
            }
        }
        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root = NULL;
        for (int i = 0; i < preorder.size(); ++i) {
            root = insert(root, preorder[i]);
        }
        return root;
    }
};
