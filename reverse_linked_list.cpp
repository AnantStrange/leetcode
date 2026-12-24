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
    ListNode* reverseList(ListNode* head) {
        if(!head || !head->next){
            return head;
        }
        ListNode* i = head;
        ListNode* j = head->next;
        ListNode* k;
        while(j){
            if(i == head){
                i->next = nullptr;
            }
            k = j->next;
            j->next = i;
            i = j;
            j = k;
        }
        return i;
    }
};

int main(){

}
