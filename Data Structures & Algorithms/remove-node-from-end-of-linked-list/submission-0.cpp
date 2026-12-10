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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head->next) return nullptr;
        int len = 0;

        ListNode* move = head;

        while(move!=nullptr){
            move = move->next;
            len++;
        }

        if(len == n){
            head = head->next;
            return head;
        }
        ListNode* prev = nullptr;
        ListNode* curr = head;

        for(int i=1;i<len-n+1;i++){
            prev = curr;
            curr = curr->next;
        }
        //curr - reached the node to be deleted
        prev->next = curr->next;
        delete curr;
        return head; 

        
    }
};
