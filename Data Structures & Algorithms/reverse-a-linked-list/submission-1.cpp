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
    //Recursion
    ListNode* reverseList(ListNode* cur, ListNode* prev) {
        if (cur == nullptr) {
            return prev;
        }

        ListNode* newHead = reverseList(cur->next, cur);
        cur->next = prev;
        return newHead;
    }

    ListNode* reverseList(ListNode* head) {
        return reverseList(head, nullptr);
    }
};
