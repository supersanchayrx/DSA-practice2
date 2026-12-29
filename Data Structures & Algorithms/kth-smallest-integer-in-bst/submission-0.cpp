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
    vector<int> arr;
    int kthSmallest(TreeNode* root, int k) {
        
        traverseBST(root);

        return arr[k-1];
    }

    void traverseBST(TreeNode* root){

        if(root==nullptr)
            return;
        traverseBST(root->left);
        arr.push_back(root->val);
        traverseBST(root->right);
    }
};
