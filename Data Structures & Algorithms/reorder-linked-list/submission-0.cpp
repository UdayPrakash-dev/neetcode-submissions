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
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* prev = nullptr;

        while(fast!=nullptr && fast->next!=nullptr){
            fast = fast->next->next;
            prev = slow;
            slow = slow->next;
        }
        //slow is now the middle node

        ListNode* l2 = slow;
        prev->next = nullptr;

        ListNode* l1 = head;

        prev = nullptr;
        ListNode* current = l2;
        ListNode* n = current->next;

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
        //the list 2 is now reversed, and prev is the head of l2

        l2 = prev;
        //we use boolean values for changing values, false->first list, true->second list
        bool flag = false;
        ListNode* merger = new ListNode();

        while(l1 && l2){    
            if(!flag){
                merger->next = l1;
                l1 = l1->next;
                merger = merger->next;
                merger->next = nullptr;
                flag = !flag;
            }
            else{
                merger->next = l2;
                l2 = l2->next;
                merger = merger->next;
                merger->next = nullptr;
                flag = !flag;
            }
        }

        if(!l2){
            merger->next = l1;
        }
        else if(!l1){
            merger->next = l2;
        }

        return;

        
    }
};
