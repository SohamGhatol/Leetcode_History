/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */


class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        while(root!=NULL){
            //both node in left subtree
            if (p->val<root->val&&q->val< root->val){
                root=root->left;
            }
            //both node in righft subtree
            else if(p->val>root->val&&q->val> root->val){
                root=root->right;
            }
            //split here
            else {
                return root;
            }
        }
        return NULL;
    }
};
