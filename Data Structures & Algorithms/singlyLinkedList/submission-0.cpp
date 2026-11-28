class Node{

public:
    int value;
    Node *next;

    Node() : value(0), next(nullptr){}
    Node(int val) : value(val), next(nullptr){}
    Node(int val, Node* nxt) : value(val), next(nxt){}
};

class LinkedList {
private:
    Node* head;
    Node* tail;

public:
    LinkedList() {
        head = new Node(-1);
        tail = head;
    }

    int get(int index) {
        Node* ptr = head->next;
        int cnt = 0;
        while(ptr!=nullptr){
            if(cnt==index) return ptr->value;
            cnt++;
            ptr=ptr->next;
        }
        return -1;
    }

    void insertHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head->next;
        head->next = newNode;
        // If list was empty before insertion
        if(newNode->next == nullptr){
            tail = newNode;
        }
    }
    
    void insertTail(int val) {
        tail->next = new Node(val);
        tail = tail->next;
    }

    bool remove(int index) {
        Node* ptr = head;
        int cnt = 0;
        while(cnt < index && ptr!=nullptr){
            ptr=ptr->next;
            cnt++;
        };

        if(ptr!=nullptr && ptr->next!=nullptr){
            if(ptr->next == tail){
                tail = ptr;
            }
            Node* toDelete = ptr->next;
            ptr->next = ptr->next->next;
            delete toDelete;
            return true;
        }
        return false;
    }

    vector<int> getValues() {
        vector<int> res;
        Node* ptr = head->next;
        while(ptr != nullptr){
            res.push_back(ptr->value);
            ptr = ptr->next;
        }
        return res;
    }
};
