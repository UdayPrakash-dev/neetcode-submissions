/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return nullptr;

        Node* move = head->next;
        Node* n = new Node(head->val);
        Node* nHead = n;
        Node* curr = n;
        unordered_map<Node*,Node*> mp;
        mp[head] = nHead;
        

        while(move!=nullptr){
            n = new Node(move->val);
            curr->next = n;
            mp[move] = n;
            curr = curr->next;
            move = move->next;
        }

        move = head;
        curr = nHead;

        while(move!=nullptr){
            if(move->random!=nullptr){
                curr->random = mp[move->random];
            }
            curr = curr->next;
            move = move->next;
        }

        return nHead;




        
    }
};
