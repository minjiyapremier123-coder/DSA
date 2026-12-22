
class Solution {
public:
    ListNode* reverse(ListNode* head) {
        if(head == NULL || head->next == NULL) {
            return head;
        }

        ListNode* NewHead = reverse(head->next);

        head->next->next = head;
        head->next = NULL;

        return NewHead;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {

        // Reverse the linked list
        head = reverse(head);

        // Delete the first node
        if(n == 1) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
        }
        else {
            ListNode* temp = head;

            // Reach the node before the Nth node
            for(int i = 1; i < n - 1; i++) {
                temp = temp->next;
            }

            ListNode* delNode = temp->next;
            temp->next = temp->next->next;
            delete delNode;
        }

        // Reverse again
        head = reverse(head);

        return head;
    }
};
