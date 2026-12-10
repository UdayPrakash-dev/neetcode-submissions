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
        //use tortoise-rabbit method
        if(!head || !head->next) return false;

        ListNode* fast = head;
        ListNode* slow = head;
        bool flag = false;

        while(fast!=nullptr && fast->next!=nullptr){
            fast = fast->next->next;
            slow = slow->next;
            if(fast && slow){
                if(fast==slow){
                    flag = true;

                    break;
                }
            }
                
        }
        if(flag){

            return true;
        }

        return false;
        
    }
};

