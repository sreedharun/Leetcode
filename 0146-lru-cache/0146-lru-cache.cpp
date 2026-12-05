class LRUCache {
public:
    struct Node{
        int key;
        int val;
        Node* prev;
        Node* next;
        Node(int key,int val){
            this->key=key;
            this->val=val;
            prev=nullptr;
            next=nullptr;
        }
    };
    Node* head=nullptr;
    Node* tail=nullptr;
    Node* insert(int key,int data){
        cout<<key<<" "<<data<<endl;
        Node* n1=new Node(key,data);
        if(head==nullptr && tail==nullptr){
            head=n1;
            tail=n1;
        }else{
            tail->next=n1;
            n1->prev=tail;
            tail=n1;

        }
        return n1;
    }
    void moveToEnd(Node* n1){
        if(n1==tail){
            return;
        }else if(n1==head){
            head=head->next;
            head->prev=nullptr;
        }else{
            n1->prev->next=n1->next;
            n1->next->prev=n1->prev;
        }
        tail->next=n1;
        n1->prev=tail;
        n1->next=nullptr;
        tail=n1;
    }
    int getVal(Node* n1){
        int v=n1->val;
        if(n1 == head && n1==tail || n1==tail){
            return v;
        }
        moveToEnd(n1);
        return v;
    }
    void remove(){
        Node* t=head;
        if(head==tail){
            head=nullptr;
            tail=nullptr;
        }else{
            head=head->next;
            head->prev=nullptr;
        }
        mp.erase(t->key);
        delete t;
    }
    unordered_map<int,Node*> mp;
    int c;
    LRUCache(int capacity) {
        c=capacity;
    }
    int get(int key) {
        if(mp.find(key)!=mp.end()){
            return getVal(mp[key]);
        }
        return -1;
    }

    void put(int key, int value) {
        if(mp.find(key) !=mp.end()){
            mp[key]->val=value;
            Node* n1=mp[key];
            moveToEnd(n1);
        }else{
            if(!mp.empty() && mp.size()==c){
                remove();
            }
            mp[key]=insert(key,value);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */