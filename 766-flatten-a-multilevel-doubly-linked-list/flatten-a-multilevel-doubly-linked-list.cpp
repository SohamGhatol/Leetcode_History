/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        Node* curr=head;
        while(curr!=NULL){
            if(curr->child!=NULL){
                //save next node
                Node* nextNode=curr->next;
                //Flatten the child list
                Node* childHead=flatten(curr->child);

                //connect current to child
                curr->next=childHead;
                childHead->prev=curr;
                curr->child=NULL;
                //find tail of flattened child list
                Node* tail=childHead;
                while (tail->next != NULL){
                    tail = tail->next;
                }

                //connect child tail to original next
                tail->next = nextNode;
                if (nextNode != NULL){
                    nextNode->prev = tail;
                }
            }
            curr = curr->next;
        }
        return head;
    }
};