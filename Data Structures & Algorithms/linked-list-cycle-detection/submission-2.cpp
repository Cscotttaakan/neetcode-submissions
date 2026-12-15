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

 /*
Linked list of n nodes,
check if there is a cycle.

Brute force just traverse the list and store the addresses in a map.

This works, can we optimize it? We have to iterate through the whole linked list anyways. It doesn't say you can't modify the linked list so we can just mark it at an undefined value.
 */

constexpr int INVALID_VAL = -2000;

class Solution {
public:
    bool hasCycle(ListNode* head) {
        while(head){
            if(head->val == INVALID_VAL){
                return true;
            }
            head->val = INVALID_VAL;
            head = head->next;
        }

        return false;
    }
};
