
class Solution {
public:
    void reorderList(ListNode* head) {

        //Basic test case
        if(head==NULL || head->next==NULL){
            return;
        }

        //find middle
        ListNode* p1=head;
        ListNode* p2=head;
        while(p2->next!=NULL && p2->next->next!=NULL){
            p1=p1->next;
            p2=p2->next->next;
        }

        //Reverse the second half
        ListNode* preMid=p1;
        ListNode* preCurr=p1->next;

        while(preCurr->next!=NULL){
            ListNode* curr=preCurr->next;
            preCurr->next=curr->next;
            curr->next=preMid->next;
            preMid->next=curr;
        }

        //disconnect the two halves
        ListNode* second=preMid->next;
        preMid->next=NULL;

        //reorder
        p1=head;
        p2=second;
        while(p2!=NULL){
            ListNode* nextP2=p2->next;
            p2->next=p1->next;
            p1->next=p2;

            p1=p2->next;
            p2=nextP2;
        }
    }
};
