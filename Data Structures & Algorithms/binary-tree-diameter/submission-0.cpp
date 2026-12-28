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

    int diameter = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        
        CalculateHeight(root);
        return diameter;
        
    }

    int CalculateHeight(TreeNode* root){
        if(root==nullptr)
            return 0;

        int leftHt = CalculateHeight(root->left); 
        int rightHt = CalculateHeight(root->right); 

        diameter = std::max(diameter,(leftHt+rightHt));

        return 1+std::max(leftHt,rightHt);
    }
};
