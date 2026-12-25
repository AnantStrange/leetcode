#include <unordered_map>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    Node(int _val) {
        val = _val;
        next = nullptr;
        random = nullptr;
    }
};


class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* h1 = head;
        Node* h2 = nullptr;
        Node* to_return = h2;
        unordered_map<Node*, Node*> map;
        int count = 0;
        while(h1){
            // start copying the node(node.val)
            auto it = map.find(h1);
            if(it != map.end()){
                h2 = it->second;
            }
            else{
                h2 = new Node(h1->val);
                map[h1] = h2;
            }
            if(count==0){
                to_return  = h2;
                count++;
            }
            // start copying next
            if(h1->next){
                auto rand = map.find(h1->next);
                if(rand != map.end()){
                    h2->next = rand->second;
                }
                else{
                    h2->next = new Node(h1->next->val);
                    map[h1->next] = h2->next;
                }
            }
            else{
                h2->next = nullptr;
            }
            // start copying random
            if(h1->random){
                auto rand = map.find(h1->random);
                if(rand != map.end()){
                    h2->random = rand->second;
                }
                else{
                    h2->random = new Node(h1->random->val);
                    map[h1->random] = h2->random;
                }
            }
            else{
                h2->random = nullptr;
            }
            //end copying h1->h2
            h1 = h1->next;
            h2 = h2->next;
        }
        return to_return;
    }
};

