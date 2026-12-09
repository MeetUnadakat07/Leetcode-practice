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
        if(!head || !head -> next || k == 0) return head;
        
        int count = 1;
        ListNode *ptr = head;
        while(ptr -> next) {
            count++;
            ptr = ptr -> next;
        }

        k = k % count;

        if(k == 0) return head;
        
        int steps = count - k;
        
        ptr -> next = head;
        ptr = head;

        for(int i = 1; i < steps; i++) {
            ptr = ptr -> next;
        }
        ListNode *newHead = ptr -> next;
        ptr -> next = NULL;
        return newHead;
    }
};
