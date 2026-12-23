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
    ListNode* rotateRight(ListNode* head, int k) {

        if(head == NULL || head->next == NULL) {
            return head;
        }

        int count = 1;
        ListNode* tail = head;

        // Find last node and length
        while(tail->next != NULL) {
            count++;
            tail = tail->next;
        }

        k = k % count;

        if(k == 0) {
            return head;
        }

        // Make linked list circular
        tail->next = head;

        // Find new last node
        int steps = count - k;

        ListNode* temp = head;

        for(int i = 1; i < steps; i++) {
            temp = temp->next;
        }

        // Break the circle
        ListNode* newHead = temp->next;
        temp->next = NULL;

        return newHead;
    }
};