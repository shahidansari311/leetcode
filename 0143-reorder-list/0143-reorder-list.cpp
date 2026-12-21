class Solution {
public:
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;

        ListNode *slow = head, *fast = head;
        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode *cur = slow->next;
        slow->next = nullptr;         
        ListNode *pre = nullptr;
        while (cur) {
            ListNode *nxt = cur->next;
            cur->next = pre;
            pre = cur;
            cur = nxt;
        }

        cur = head;
        while (pre) {
            ListNode *nxt = pre->next;
            pre->next = cur->next;
            cur->next = pre;
            cur = pre->next;
            pre = nxt;
        }
    }
};