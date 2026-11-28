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
        int cnt = 0;
        ListNode* curr = head;
        while(curr != nullptr){
            cnt++;
            curr = curr->next;
        }
        printf("Total nodes=%d\n",cnt);

        int start = 0, selectIdx = cnt - n;
        if(selectIdx == 0) return head->next;

        curr = head;
        while(start < selectIdx - 1){
            curr = curr->next;
            start++;
        }

        curr->next = curr->next->next;
        return head;
    }
};
