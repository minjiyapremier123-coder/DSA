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
    ListNode* ReverseList(ListNode* head){
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* NewNode = ReverseList(head->next);
        head->next->next = head;
        head->next = NULL;
        return NewNode;
    }
    bool isPalindrome(ListNode* head) {
        vector<int>arr1;
        vector<int>arr2;
        ListNode* temp = head;
        while(temp != NULL){
            arr1.push_back(temp->val);
            temp = temp->next;
        }
        ListNode* NewNode = ReverseList(head);
        while(NewNode != NULL){
            arr2.push_back(NewNode->val);
            NewNode = NewNode->next;
        }
        if(arr1 == arr2){
            return true;
        }
        else{
            return false;
        }
    }
};