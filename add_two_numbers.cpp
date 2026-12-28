#include <vector>
#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// helper: vector -> linked list
ListNode* makeList(const vector<int>& v) {
    ListNode dummy;
    ListNode* cur = &dummy;
    for (int x : v) {
        cur->next = new ListNode(x);
        cur = cur->next;
    }
    return dummy.next;
}

// helper: linked list -> vector (for easy printing/comparison)
vector<int> toVec(ListNode* head) {
    vector<int> out;
    for (ListNode* p = head; p; p = p->next) out.push_back(p->val);
    return out;
}

void printList(ListNode* head) {
    for (ListNode* p = head; p; p = p->next) {
        cout << p->val;
        if (p->next) cout << " -> ";
    }
    cout << "\n";
}

void destroy(ListNode* head) {
    while (head) {
        ListNode* next = head->next;
        delete head;
        head = next;
    }
}

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // ListNode* dummy_head = new ListNode();
        ListNode dummy_head(0);
        ListNode* curr = &dummy_head;
        int tsum=0, sum=0, carry=0;
        bool init_run = true;
        while(l1 || l2){
            curr->next = new ListNode();
            if(l1 && l2){
                tsum = l1->val+l2->val+carry;
                l1 = l1->next;
                l2 = l2->next;
            }
            else if(l1 && !l2){
                tsum = l1->val+carry;
                l1 = l1->next;
            }
            else if(!l1 && l2){
                tsum = l2->val+carry;
                l2 = l2->next;
            }
            sum = tsum%10;
            carry = tsum/10;
            curr->next->val = sum;
            printf("tsum, sum, carry : %d, %d, %d\n",tsum,sum,carry);

            curr = curr->next;
        }
        if(carry == 1){
            curr->next = new ListNode(carry);
        }
        return dummy_head.next;
    }
};

int main() {
    Solution sol;

    ListNode* a = makeList({2, 4, 3});
    ListNode* b = makeList({5, 6, 4});
    ListNode* r1 = sol.addTwoNumbers(a, b);
    cout << "Result 1: ";
    printList(r1);          // expected: 7 -> 0 -> 8
    destroy(a); destroy(b); destroy(r1);   // ← free inputs + result

    ListNode* c = makeList({0});
    ListNode* d = makeList({0});
    ListNode* r2 = sol.addTwoNumbers(c, d);
    cout << "Result 2: ";
    printList(r2);          // expected: 0
    destroy(c); destroy(d); destroy(r2);   // ← free inputs + result

    ListNode* e = makeList({9, 9, 9, 9, 9, 9, 9});
    ListNode* f = makeList({9, 9, 9, 9});
    ListNode* r3 = sol.addTwoNumbers(e, f);
    cout << "Result 3: ";
    printList(r3);          // expected: 8 -> 9 -> 9 -> 9 -> 0 -> 0 -> 0 -> 1
    destroy(e); destroy(f); destroy(r3);   // ← free inputs + result

    return 0;
}
