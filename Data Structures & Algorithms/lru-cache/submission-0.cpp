
class LRUCache {
public:
    struct Node{
    int val, key;
    Node* next;
    Node* prev;
    Node(int x, int y){
        key=x;
        val=y;
        next=nullptr;
        prev=nullptr;
        }
    };

    int cap;
    unordered_map<int,Node*>cache;
    Node* head, *tail;
    LRUCache(int capacity){
        cap=capacity;
        head= new Node(0,0);
        tail= new Node(0,0);
        head->next=tail;
        tail->prev=head;

    }
    void insertAfterHead(Node* node){
        Node* nextNode=head->next;
        head->next=node;
        node->prev=head;
        node->next=nextNode;
        nextNode->prev=node;
    }

    void deleteNode(Node* node){
        Node* prevNode =node->prev;
        Node* nextNode =node->next;
        prevNode->next=nextNode;
        nextNode->prev=prevNode;
    }
    
    int get(int key) {
        if(cache.find(key)==cache.end()) return -1;
        Node* node=cache[key];
        deleteNode(node);
        insertAfterHead(node);
        return node->val;
    }
    
    void put(int k, int va) {
        if(cache.find(k)!=cache.end()){
            deleteNode(cache[k]);
            cache[k]->val=va;
            insertAfterHead(cache[k]);
        }
        else{
            Node* node= new Node(k, va);
            if(cache.size()==cap){
                Node* lru= tail->prev;
                deleteNode(lru);
                cache.erase(lru->key);
                insertAfterHead(node);
                cache[k]=node;
                delete(lru);
            }
            else{
                insertAfterHead(node);
                cache[k]=node;
            }
        }

    }

    
};
