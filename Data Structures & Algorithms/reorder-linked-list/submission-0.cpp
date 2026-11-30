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

    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = slow->next;

        //Find the mid point of the list
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        //Separate 2 part
        //First part (head -> slow)
        //Second part (slow->next -> nullptr)
        ListNode* tmp = nullptr;
        ListNode* secondHead = slow->next;
        slow->next = tmp;

        //Reverse second part
        ListNode* newSecondHead = reverseList(secondHead);

        //Merge second part with first part
        ListNode* cur1 = head;
        ListNode* cur2 = newSecondHead;

        while (cur2 != nullptr) {
            ListNode* tmp1 = cur1->next;
            ListNode* tmp2 = cur2->next;

            cur1->next = cur2;
            cur2->next = tmp1;

            cur1 = tmp1;
            cur2 = tmp2;
        }
        return;
    }
};
