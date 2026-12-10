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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        //use the variable carry
        //for nodes which are null assume zero and do it.
        //if at the end carry is not zero, then initialise a new node, and use it for carry

        int len1 = 0;
        int len2 = 0;

        ListNode* move = l1;
        while(move!=nullptr){
            move = move->next;
            len1++;
        }
        move = l2;
        while(move!=nullptr){
            move = move->next;
            len2++;
        }

        ListNode* m2 = nullptr;
        int maxi = (len1>=len2)?len1:len2;
        if(len1>=len2){
            move = l1;
            m2 = l2;
        }
        else{
            move = l2;
            m2 = l1;
        }

        int carry = 0;

        int n1,n2,val;
        bool flag = false;
        int sum;
        ListNode* prev = nullptr;

        for(int i=0;i<maxi;i++){
            n1 = move->val;
            if(!flag){
                if(m2){
                    n2 = m2->val;
                    m2 = m2->next;
                }
                else{
                    n2 = 0;
                    flag = false;
                }
            }
            sum = n1 + n2 + carry;
            val = (sum)%10;
            carry = (sum)/10;

            move->val = val;
            prev = move;
            move = move->next;
            
        }
        if(carry){
            ListNode* extra = new ListNode(carry);
            prev->next = extra;
        }
        if(len1==maxi){
            return l1;
        }
        else return l2;
        
        
    }
};
