
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {

        // If there is only one node
        if(head == NULL || head->next == NULL) {
            return NULL;
        }

        ListNode* temp = head;
        int count = 0;

        // Count the nodes
        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        // Find middle position (1-based)
        int MiddleNode = (count / 2) + 1;

        temp = head;

        // Reach the node before middle
        while(MiddleNode > 2) {
            temp = temp->next;
            MiddleNode--;
        }

        // Delete middle node
        ListNode* NewNode = temp->next;

        temp->next = temp->next->next;

        delete NewNode;

        return head;
    }
};
