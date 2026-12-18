
class BrowserHistory {
public:
    struct Node {
        string url;
        Node* prev;
        Node* next;
        Node(string s) {
            url=s;
            prev=NULL;
            next=NULL;
        }
    };
    Node* curr;
    BrowserHistory(string homepage){
        curr=new Node(homepage);
    }

    void visit(string url) {
        //remove forward history
        Node* temp=curr->next;
        while(temp!=NULL){
            Node* del=temp;
            temp=temp->next;
            delete del;
        }


        curr->next=NULL;
        //Create and connect new page
        Node* newNode=new Node(url);
        curr->next=newNode;
        newNode->prev=curr;
        curr=newNode;
    }

    string back(int steps) {
        //move back upto given
        while(steps-- && curr->prev!=NULL){
            curr=curr->prev;
        }
        return curr->url;
    }

    string forward(int steps) {
        //move forward upto given
        while(steps-- && curr->next!=NULL){
            curr= curr->next;
        }

        return curr->url;
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */