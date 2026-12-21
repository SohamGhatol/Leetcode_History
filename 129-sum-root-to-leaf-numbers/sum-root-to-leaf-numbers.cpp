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
    int sumNumbers(TreeNode* root){
        return dfs(root,0);
    }

    int dfs(TreeNode* root,int num){
        if (root==NULL)
            return 0;

        //Build number using current digit
        num =num*10+root->val;

        //If leaf node,return the formed number
        if(root->left==NULL && root->right==NULL)
            return num;

        //explore left and right subtree
        return dfs(root->left, num)+dfs(root->right, num);
    }
};