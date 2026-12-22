
class Solution {
public:
    ListNode* middleNode(ListNode* head) {

        ListNode* temp = head;
        int count = 0;

        // Step 1: Count the nodes
        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        // Step 2: Find middle position
        int MiddleNode = (count / 2) + 1;

        // Step 3: Reach the middle node
        temp = head;

        while(temp != NULL) {
            MiddleNode--;

            if(MiddleNode == 0) {
                break;
            }

            temp = temp->next;
        }

        return temp;
    }
};
