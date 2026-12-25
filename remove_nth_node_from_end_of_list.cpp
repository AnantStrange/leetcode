using namespace std;

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    void remove(ListNode*& a, bool isHead){
        ListNode* temp;
        if(isHead){
            temp = a;
            a = a->next;
        } else{
            temp = a->next;
            a->next = a->next->next;
        }
        delete temp;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head->next){
            return nullptr;
        }
        ListNode* i=head;
        ListNode* j=head;
        while(n-->0){
            j = j->next;
            if(!j){
                remove(head, true);
                return head;
            }
        }
        while(j->next){
            i = i->next;
            j = j->next;
        }
        remove(i,false);
        return head;
    }
};

int main(){

}
