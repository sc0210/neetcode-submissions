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
        if(head==NULL) return NULL;
        ListNode* curr = head;
        ListNode* prev = NULL;

        while(curr){
            // save next node
            ListNode* s = curr->next;
            // swap node
            curr->next = prev;
            // iterate next curr
            prev = curr;
            curr = s;
        }
        return prev;
        /*
         1 -> 2 -> 3 -> 4 -> 5
    p    c    s
    NULL <- 1

         p <- c    s
              p    c    s

         */

    }
};
