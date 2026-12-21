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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *temp=head;
        int t=0;
        while(temp!=NULL){
            temp=temp->next;
            t++;
        }
        if(t-n <= 0) return head->next;
        temp=head;
        while((t-n-1)>0){
            temp=temp->next;
            t--;
        }
        ListNode *temp2=temp->next;
        temp->next=temp2->next;
        delete temp2;
        return head;
    }
};