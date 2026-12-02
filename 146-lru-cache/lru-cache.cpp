class LRUCache {
private:
    //Doubly linked list node
    struct Node {
        int key, value;
        Node* prev;
        Node* next;
        Node(int k, int v){
            key=k;
            value=v;
            prev=next=nullptr;
        }
    };

    int capacity;
    //Map stores key->node address
    unordered_map<int,Node*>mp;
    //Dummy head and tail
    Node* head;
    Node* tail;
    //Remove a node from its current position
    void removeNode(Node* node) {
        node->prev->next=node->next;
        node->next->prev=node->prev;
    }
    //Insert a node immediately after head
    void insertFront(Node* node) {
        node->next=head->next;
        node->prev=head;
        head->next->prev=node;
        head->next=node;
    }

    //Move an existing node to the front
    void moveToFront(Node* node){
        removeNode(node);
        insertFront(node);
    }

public:
    LRUCache(int capacity){
        this->capacity = capacity;
        //Create dummy head and tail
        head=new Node(0, 0);
        tail=new Node(0, 0);

        head->next =tail;
        tail->prev=head;
    }

    int get(int key){

        //Key does not exist
        if (mp.find(key)==mp.end()){
            return -1;
        }

        //Get the node and mark it recently used
        Node* node=mp[key];
        moveToFront(node);
        return node->value;
    }

    void put(int key, int value){
        //If key already exists, update its value
        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];
            node->value = value;
            //Updated key becomes most recently used
            moveToFront(node);
            return;
        }

        //If cache is full, remove least recently used node
        if (mp.size()==capacity) {
            Node* lru=tail->prev;
            removeNode(lru);
            mp.erase(lru->key);
            delete lru;
        }

        //Create and insert new node at the front
        Node* node=new Node(key,value);
        insertFront(node);
        mp[key] = node;
    }
};