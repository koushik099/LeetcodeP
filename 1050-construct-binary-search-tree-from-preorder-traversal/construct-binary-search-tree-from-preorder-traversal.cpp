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

    TreeNode* buildBST(vector<int>& preorder, int minValue, int maxValue, int& index) {

        // Base condition
        if(index >= preorder.size() ||
           preorder[index] <= minValue ||
           preorder[index] >= maxValue) {
            return NULL;
        }

        // Create root node
        TreeNode* root = new TreeNode(preorder[index]);
        index++;

        // Build left subtree
        root->left = buildBST(preorder, minValue, root->val, index);

        // Build right subtree
        root->right = buildBST(preorder, root->val, maxValue, index);

        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index = 0;

        return buildBST(preorder, INT_MIN, INT_MAX, index);
    }
};
