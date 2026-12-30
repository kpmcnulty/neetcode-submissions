/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    bool hasCycle(ListNode* head) {
        std::unordered_set<ListNode*> seen;
        if(!head){
            return false;
        }
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(slow && fast){
            if(slow == fast){
                return true;
            }
            slow = slow->next;
            if(fast->next){
                fast = fast->next->next;
            }else{
                break;
            }
        }
        return false;
    }

};
