/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/


class Solution {
public:
    Node* connect(Node* root) {
        if(root==NULL){
            return root;
        }
        Node* leftMost=root;
        //level by lev
        while(leftMost->left !=NULL){
            Node* curr=leftMost;
            while(curr!=NULL){
                //connect left to right child
                curr->left->next=curr->right;
                //Connect right to next parent left child
                if(curr->next!=NULL){
                    curr->right->next=curr->next->left;
                }
                curr=curr->next;
            }
            //move to the next level
            leftMost=leftMost->left;
        }
        return root;
    }
};
