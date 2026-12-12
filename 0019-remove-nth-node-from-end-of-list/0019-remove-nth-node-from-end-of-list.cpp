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
        ListNode* temp = head;
        if (head == NULL){
            return NULL;
        }
        if (n == 1 && head->next == NULL){
            delete temp;
            head = NULL;
            return NULL;
        }
        for (int i = 0; i < n; i++){
            temp = temp->next;
        }
        if (temp == NULL){
            ListNode *del = head;
            head = head->next;
            delete del;
            return head;
        }

        ListNode* curr = head;
        while (temp ->next != NULL){
            temp = temp->next;
            curr = curr->next;
        }

        ListNode* del = curr->next;
        curr->next = del->next;
        delete del;
        return head;

        
    }
};