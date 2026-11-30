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

    ListNode* removeNthFromEnd(ListNode* head, int n) {
        //Handle edge case
        if (head->next == nullptr) {
            return nullptr;
        }

        //Reverse the original list;
        ListNode* newHead = reverseList(head);

        //Delete Nth Node
        ListNode* dummy;
        ListNode* cur = newHead;
        while (cur != nullptr) {
            n -= 1;
            if (n == 0) {
                if (cur == newHead) {
                    newHead = cur->next;
                } else {
                    cur = cur->next;
                    dummy->next = cur;
                    break;
                }
            }

            dummy = cur;
            cur = cur->next;
        }

        //Reverse the list again to make the list back to original
        ListNode* oldHead = reverseList(newHead);
        return oldHead;
    }
};
