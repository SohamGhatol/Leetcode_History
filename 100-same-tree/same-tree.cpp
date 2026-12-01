
/*
LeetCode 100: Same Tree

Approach: Recursion + DFS

Logic:
1. If both nodes are NULL, they are identical.
2. If only one node is NULL, trees are different.
3. If their values are different, return false.
4. Recursively compare:
   - Left subtrees.
   - Right subtrees.
5. Both comparisons must be true.

Remember:
- Both NULL       -> true
- One NULL        -> false
- Different value -> false
- Compare left AND right.

Time: O(n)
Space: O(h) recursion stack
*/

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        //Both nodes are NULL, so they match
        if (p==NULL &&q==NULL) {
            return true;
        }
        //Only one node is NULL so trees differ
        if (p == NULL||q==NULL) {
            return false;
        }

        //Node values must be equal
        if (p->val!=q->val) {
            return false;
        }
        //Compare both left and right subtrees
        return isSameTree(p->left,q->left) && isSameTree(p->right,q->right);
    }
};
