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
    Node* connect(Node* root){
        Node* curr=root;
        while(curr!=NULL){
            //dummy node for the next level
            Node dummy(0);
            Node* tail=&dummy;
            //Traverse current level
            while(curr!=NULL){
                //connect left child
                if (curr->left!=NULL){
                    tail->next=curr->left;
                    tail=tail->next;
                }
                //connect right child
                if (curr->right!=NULL){
                    tail->next=curr->right;
                    tail=tail->next;
                }
                curr=curr->next;
            }
            //Move to next level
            curr=dummy.next;
        }

        return root;
    }
};
