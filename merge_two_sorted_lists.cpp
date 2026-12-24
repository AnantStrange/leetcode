#include <iostream>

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
    void append(ListNode* a, ListNode* b){
        while(b){
            a->next = b;
            a = a->next;
            b = b->next;
        }
    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(!list1) return list2;
        if(!list2) return list1;
        ListNode* i = list1;
        ListNode* j = list2;
        ListNode* dummy = new ListNode();
        ListNode* thead = dummy;
        while(true){
            if(!i && !j) break;
            else if(!i && j){
                append(thead, j);
                break;
                // thead->next = new ListNode(j->val);
                // j = j->next;
            }
            else if(!j && i){
                append(thead, i);
                break;
                // thead->next = new ListNode(i->val);
                // i = i->next;
            }
            else{
                int i_less_eq = i->val - j->val;
                if(i_less_eq <= 0){
                    thead->next = new ListNode(i->val);
                    i=i->next;
                }
                else{
                    thead->next = new ListNode(j->val);
                    j=j->next;
                }
            }
            thead = thead->next;
        }
        return dummy->next;
    }
};

int main(){

}
