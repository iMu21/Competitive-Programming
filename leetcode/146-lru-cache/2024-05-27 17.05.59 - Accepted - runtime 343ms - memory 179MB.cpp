class LRUCache {
public:
    class Node{
        public:
            int key;
            int val;
            Node* prev;
            Node* next;
            Node(int _key, int _val){
                key = _key;
                val = _val;
            }
    };
    int Capacity;
    unordered_map<int,Node*>KeyNodes;
    Node* head = new Node(-1,-1);
    Node* tail = new Node(-1,-1);

    LRUCache(int capacity) {
        Capacity = capacity;
        head->next = tail;
        tail->prev = head;
    }

    void addNode(Node* newNode) {
        Node* temp = head->next;
        newNode->next = temp;
        newNode->prev = head;
        head->next = newNode;
        temp->prev = newNode;
    }

    void deleteNode(Node* node) {
        Node* prev = node->prev;
        Node* next = node->next;

        prev->next = next;
        next->prev = prev;
    }
    
    int get(int key) {
        if(KeyNodes.find(key) != KeyNodes.end()){
            Node* node = KeyNodes[key];
            int res = node->val;
            deleteNode(node);
            addNode(node);
            KeyNodes[key] = head->next;
            return res;
        }

        return -1;
    }
    
    void put(int key, int value) {
        if(KeyNodes.find(key) != KeyNodes.end()){
            Node* node = KeyNodes[key];
            KeyNodes.erase(key);
            deleteNode(node);
        }
        if(KeyNodes.size()==Capacity){
            KeyNodes.erase(tail->prev->key);
            deleteNode(tail->prev);
        }
        Node* newNode = new Node(key,value);
        addNode(newNode);
        KeyNodes[key] = newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */