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
    
    int max = INT_MIN;
    int goodNodesCount = 0;
    int goodNodes(TreeNode* root) {
        
        if(root==nullptr)
            return 0;

        if(max<=root->val)
            goodNodesCount++;
        
        int prevMax = (max!=INT_MIN) ? max:root->val ;
        max=std::max(max,root->val);

        goodNodes(root->left);

        goodNodes(root->right);
        
        max=prevMax;

        return goodNodesCount;
    }
};
