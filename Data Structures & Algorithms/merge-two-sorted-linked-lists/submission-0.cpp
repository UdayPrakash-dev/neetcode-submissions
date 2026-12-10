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
        if(!list1 && !list2) return nullptr;
        if(!list1) return list2;
        if(!list2) return list1;

        ListNode* h = nullptr;
        //chose head as the node pointing to smaller head
        if(list1->val>list2->val){
            h = list2;
            list2 = list2->next;
        }
        else{
            h = list1;
            list1 = list1->next;
        }
        //moving pointer -> helps in merging
        ListNode* move = h;
        //if in tie take l1 first

        while(list1 && list2){
            if(list1->val>list2->val){
                //list2 val is smaller , so merge it
                move->next = list2;
                list2 = list2->next;
            }
            else{
                move->next = list1;
                list1 = list1->next;
            }
            move = move->next;
        }
        if(list1){
            move->next = list1;
        }
        if(list2){
            move->next = list2;
        }
        return h;




        
    }
};
