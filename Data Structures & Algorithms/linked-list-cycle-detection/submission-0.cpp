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
 */

class Solution {
public:
    bool hasCycle(ListNode* head) {
        std::unordered_set<ListNode*> seen;
        while(head){
            if(seen.contains(head)){
                return true;
            }
            seen.insert(head);
            head = head->next;
        }

        return false;
    }
};
