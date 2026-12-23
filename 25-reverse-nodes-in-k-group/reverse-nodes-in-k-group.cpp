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
    ListNode* ReverseList(ListNode* head) {
        if(head == NULL || head->next == NULL) {
            return head;
        }

        ListNode* NewNode = ReverseList(head->next);

        head->next->next = head;
        head->next = NULL;

        return NewNode;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {

        if(head == NULL || k == 1) {
            return head;
        }

        ListNode* temp = head;
        int count = 0;

        // Count k nodes
        while(temp != NULL && count < k) {
            count++;
            temp = temp->next;
        }

        // If less than k nodes, don't reverse
        if(count < k) {
            return head;
        }

        // Store remaining list
        ListNode* nextGroup = temp;

        // Disconnect first k nodes
        ListNode* last = head;
        for(int i = 1; i < k; i++) {
            last = last->next;
        }

        last->next = NULL;

        // Reverse first k nodes
        ListNode* NewHead = ReverseList(head);

        // Connect remaining groups
        head->next = reverseKGroup(nextGroup, k);

        return NewHead;
    }
};