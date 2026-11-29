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
    bool isPalindrome(ListNode* head) {
        ListNode *newNode = head;
        ListNode *curr = NULL;
        ListNode *newhead = NULL;
        while (newNode != NULL){
            ListNode* NODE = new ListNode(newNode->val);
            if (newhead == NULL){
                newhead = NODE;
                curr = NODE; 
            }
            else {
                curr->next = NODE;
                curr = NODE;
            }
            newNode = newNode->next;
        }

        ListNode *prev = NULL;
        ListNode *nextNode = NULL;
        curr = newhead;
        while (curr != NULL){
            nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        ListNode* temp = prev;
        while (head != NULL){
            if (temp->val != head->val){
                return false;
            }
            temp = temp->next;
            head = head->next;
        }
        return true;
    }
};