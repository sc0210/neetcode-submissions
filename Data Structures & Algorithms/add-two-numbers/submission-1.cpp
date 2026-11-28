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
        if(l1==nullptr && l2==nullptr) return nullptr;
        
        int inc = 0, rem = 0;
        ListNode* dummy = new ListNode(0);
        ListNode* prev = dummy;

        while(l1!=nullptr && l2!=nullptr){
            // calculation of the curr node
            int tmp = l1->val + l2->val + inc;
            inc = tmp/10;
            rem = tmp%10;

            // create the next node, link to the prev pointer
            ListNode* created = new ListNode(rem);
            prev->next = created;
            prev = created;
            
            // shift to next pointer
            l1 = l1->next;
            l2 = l2->next;
        }
        while(l1!=nullptr){
             // calculation of the curr node
            int tmp = l1->val + inc;
            inc = tmp/10;
            rem = tmp%10;

            // create the next node, link to the prev pointer
            ListNode* created = new ListNode(rem);
            prev->next = created;
            prev = created;
            
            // shift to next pointer
            l1 = l1->next;
        }
        while(l2!=nullptr){
             // calculation of the curr node
            int tmp = l2->val + inc;
            inc = tmp/10;
            rem = tmp%10;

            // create the next node, link to the prev pointer
            ListNode* created = new ListNode(rem);
            prev->next = created;
            prev = created;
            
            // shift to next pointer
            l2 = l2->next;
        }
        if(inc!=0){
            // create the next node, link to the prev pointer
            ListNode* created = new ListNode(inc);
            prev->next = created;
            prev = created;
        }
        return dummy->next;
    }
};
