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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (k == 1 || head == nullptr) return head;

        vector<ListNode*> nodes;
        ListNode* curr = head;

        // Store all nodes in a vector
        while (curr != nullptr) {
            nodes.push_back(curr);
            curr = curr->next;
        }

        int totalSize = nodes.size();

        // Dummy node to simplify head handling
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;

        // Process complete k-sized groups
        for (int i = 0; i + k <= totalSize; i += k) {
            for (int j = k - 1; j >= 0; --j) {
                tail->next = nodes[i + j];
                tail = tail->next;
            }
        }

        // Append remaining nodes (less than k, not reversed)
        if (totalSize % k != 0) {
            for (int i = totalSize - totalSize % k; i < totalSize; ++i) {
                tail->next = nodes[i];
                tail = tail->next;
            }
        }

        tail->next = nullptr; // End the list

        return dummy->next;
    }
};
