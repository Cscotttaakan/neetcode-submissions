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

So now we don't have a map. Is there another way to speed it up?

So we can use a fast and slow pointer. Eventually they will converge to the same pointer.
 */

constexpr int INVALID_VAL = -2000;

class Solution {
public:
    bool hasCycle(ListNode* head) {
        if(!head)
            return false;
        if(!head->next)
            return false;
        
        auto fast = head->next;
        auto slow = head;
        while(slow && fast){
            if(slow == fast){
                return true;
            }
            slow = slow->next;
            if(!fast->next)
                return false;
            fast = fast->next->next;
        }

        return false;
    }
};
