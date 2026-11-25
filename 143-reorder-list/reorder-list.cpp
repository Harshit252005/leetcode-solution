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
    void reorderList(ListNode* head) {
        // divide and split
        ListNode* slow = head;
        ListNode* fast = slow->next;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        //split it 
        ListNode* second = slow->next;
        slow->next = nullptr;

        //REVERSE THE SECOND 
        ListNode* prev = nullptr;
        while(second != nullptr){
            ListNode* NextTemp = second->next;
            second->next = prev;
            prev = second;
            second = NextTemp;
        }


        //merge two LL 
        ListNode* first = head;
        second = prev;
        while(second != nullptr){
            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;

            first->next = second;
            second->next = temp1;

            //move
            first = temp1;
            second = temp2;
        }
    }
};