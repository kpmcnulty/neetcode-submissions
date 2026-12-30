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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head = nullptr;
        ListNode dummy;
        ListNode* current = &dummy;
        while(list1 && list2){
            if(list1->val <= list2->val){
                // list1 smaller,or equal.       
                current->next = list1;
                list1 = list1->next; //advance l1
                current = current->next; //advance current;
            }else{
                //list2 smaller
                current->next = list2;
                list2 = list2->next; //advance l2
                current = current->next;                
            }        
        }
        if(!list1){
            //list 1 empty, rest is just list2
            current->next = list2;
        }
        else if(!list2){
        //list 2 empty, rest is just list1
        
            current->next=list1;
        
        }
        return dummy.next;
    }
};
