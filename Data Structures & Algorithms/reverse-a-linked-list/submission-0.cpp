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
    ListNode* reverseList(ListNode* head) {
        if(!head || !head->next ) return head;

        ListNode* prev = nullptr;
        ListNode* current = head;
        ListNode* n = head->next;

        while(true){
            current->next = prev;
            prev = current;
            current = n;
            if(n){
                n = n->next;
            }
            else{
                break;
            }
        }
        return prev;
        
        
        
    }
};
