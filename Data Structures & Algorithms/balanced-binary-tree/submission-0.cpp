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
    bool unbalanced = false;
    bool isBalanced(TreeNode* root) {
        
        HeightCalculator(root);

        return !unbalanced;
    }

    int HeightCalculator(TreeNode* root){
        if(root==nullptr)
            return 0;

        int leftHt = HeightCalculator(root->left);
        int rightHt = HeightCalculator(root->right);

        if(std::abs(leftHt-rightHt)>1)
            unbalanced = true;

        return 1+std::max(leftHt,rightHt);
    }
};
