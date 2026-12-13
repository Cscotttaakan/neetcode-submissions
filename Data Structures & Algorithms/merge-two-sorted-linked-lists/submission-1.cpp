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
Brute force.

We put all the nodes into a list. Which is n + m iterations.

Run sort which is nlogn
and then run an n+m iteration connecting them.

Another solution is we have two pointers.

p1_n -> p1_n+1 -> ...

p2_m -> p2_m+1 -> ...

So for p1[n] and p2[m] we compare,
n > m, push m into new list, and go m++
n < m, push n into new list, and go n++


 */

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        std::vector<ListNode*> newList;
        newList.reserve(200);

        while(list1 || list2){
            //case 1 list && list2
            if(list1 && list2){
                if(list1->val < list2->val){
                    if(!newList.empty()){//Connects
                        newList.back()->next = list1;
                    }
                    newList.push_back(list1);
                    list1 = list1->next;
                }else{
                    if(!newList.empty()){
                        newList.back()->next = list2;
                    }
                    newList.push_back(list2);
                    list2 = list2->next;
                }
            }else if(!list1 && list2){
                    if(!newList.empty()){
                        newList.back()->next = list2;
                    }
                    newList.push_back(list2);
                    list2 = list2->next;
            }else{
                    if(!newList.empty()){//Connects
                        newList.back()->next = list1;
                    }
                    newList.push_back(list1);
                    list1 = list1->next;
            }
        }
        return newList.empty() ? nullptr : newList.front();
    }
};
