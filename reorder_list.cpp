#include "./helpers.hpp"

using namespace std;

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// helper: build list from vector
ListNode* build(const vector<int>& vals) {
    ListNode dummy;
    ListNode* cur = &dummy;
    for (int v : vals) {
        cur->next = new ListNode(v);
        cur = cur->next;
    }
    return dummy.next;
}

// helper: print list
void print(ListNode* head) {
    for (ListNode* p = head; p; p = p->next) {
        cout << p->val;
        if (p->next) cout << " -> ";
    }
    cout << "\n";
}

class Solution {
public:
    ListNode* reverseList(ListNode* head){
        if(!head || !head->next){
            return head;
        }
        ListNode* i = head;
        ListNode* j = head->next;
        ListNode* k = j->next;
        head->next = nullptr;

        while(true){
            j->next = i;
            i = j;
            j = k;
            if(!j){
                break;
            }
            k = k->next;
        }
        return i;
    }
    void insert(ListNode* a, ListNode* b){
        ListNode* c = a->next;
        a->next = b;
        b->next = c;
    }

    void reorderList(ListNode* head) {
        if(!head || !head->next){
            return;
        }
        ListNode* h1 = head;
        ListNode* h2 = head;
        ListNode* prev;
        while(h2){
            h2 = h2->next;
            if(!h2){
                break;
            }
            h2 = h2->next;
            prev = h1;
            h1 = h1->next;
        } // h1 = middle;
        prev->next = nullptr;
        h2 = h1; h1 = head;
        h2 = reverseList(h2);
        cout<<"h1 : ";
        print(h1);
        cout<<"h2 : ";
        print(h2);
        ListNode* th2;
        while(h1 && h2){
            th2 = h2->next;
            insert(h1,h2);
            h2 = th2;

            if(!h1->next->next){
                h1 = h1->next;
                if(h2) insert(h1,h2);
                break;
            }
            h1 = h1->next->next;

            cout<<"h1 : "; print(h1);
            cout<<"h2 : "; print(h2);
            cout<<"res : ";
            print(head);
        }
    }
};


int main() {
    ListNode* a = build({1, 2, 3, 4});
    cout<<"start_a : ";print(a);

    ListNode* b = build({1, 2, 3, 4, 5});
    cout<<"start_b : ";print(b);

    // Call your Solution here:
    Solution sol;
    sol.reorderList(a);
    cout<<"a : "; print(a);                    // expected: 1 -> 4 -> 2 -> 3
                                               //
    sol.reorderList(b);
    cout<<"b : "; print(b);                    // expected: 1 -> 5 -> 2 -> 4 -> 3

    return 0;
}


