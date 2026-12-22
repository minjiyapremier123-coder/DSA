
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        ListNode* temp = head;
        int count = 0;

        // Step 1: Count the nodes
        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        // Step 2: If we have to delete the head
        if(count == n) {
            ListNode* NewHead = head->next;
            delete head;
            return NewHead;
        }

        // Step 3: Reach the node before the node to delete
        temp = head;

        for(int i = 1; i < count - n; i++) {
            temp = temp->next;
        }

        // Step 4: Delete the required node
        ListNode* delNode = temp->next;
        temp->next = temp->next->next;

        delete delNode;

        return head;
    }
};
