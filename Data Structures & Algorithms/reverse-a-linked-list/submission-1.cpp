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
null <- head <- n1 <- n2

head-> <-n1 <- n2

head-> n1-> <- n2

 */

class Solution {
public:
    ListNode* reverseList(ListNode* head, ListNode* prev){
        if(!head)
            return prev;

        auto next = head->next;//1
        head->next = prev; //null
        prev = head; //0
        head = next; //1
        return reverseList(next,prev);
    }

    ListNode* reverseList(ListNode* head) {
        return reverseList(head,nullptr);
    }
};
