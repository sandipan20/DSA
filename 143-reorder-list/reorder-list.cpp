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
    ListNode *reverse_ll(ListNode *head){
        ListNode *prev=nullptr,*curr=head;
        while(curr){
            ListNode* suc=curr->next;

            curr->next=prev;
            prev=curr;
            curr=suc;
        }
        return prev;
    }
public:
    void reorderList(ListNode* head) {
        if(!head->next)
            return;
        //find the mid so that we can reverse
        ListNode *first=head,*second=head;
        while(second&&second->next){
            first=first->next;
            second=second->next->next;
        }

        //mergin the reverse second half and the first half
        second=reverse_ll(first->next);
        first->next=nullptr;

        first=head;

        while(second){
            ListNode* temp1=first->next;
            ListNode* temp2=second->next;

            first->next=second;
            second->next=temp1;

            first=temp1;
            second=temp2;
        }
    }
};