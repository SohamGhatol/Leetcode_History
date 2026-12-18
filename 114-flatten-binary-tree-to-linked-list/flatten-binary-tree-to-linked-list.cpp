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
    TreeNode* prev=NULL;
    void flatten(TreeNode* root){
        if(root== NULL){
            return;
        }
        //visit right subtree first
        flatten(root->right);
        //Then visit left subtree
        flatten(root->left);
        //connect current node to previous
        root->right=prev;
        root->left=NULL;
        //Update previous node
        prev=root;
    }
};
