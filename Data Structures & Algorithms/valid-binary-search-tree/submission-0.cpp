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
    pair<int,int> limits{INT_MIN,INT_MAX};

    bool isValidBST(TreeNode* root) {
        
        if(root==nullptr)
            return true;

        if(limits.first>=root->val || root->val>=limits.second)
            return false;

        auto prevLimits = limits;

        limits.second=root->val;
        if(!isValidBST(root->left)){
            
            return false;
        }

        limits=prevLimits;
        
        limits.first=root->val;


        if(!isValidBST(root->right)){
            
            return false;
        }

        limits=prevLimits;

        return true;
    }
};
