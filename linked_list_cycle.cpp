#include <unordered_set>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {
        unordered_set<int> set;
        while(head){
            if(set.count(head->val) == 1){
                return true;
            }
            set.insert(head->val);
            head = head->next;
        }
        return false;
    }
};

int main(){

}


