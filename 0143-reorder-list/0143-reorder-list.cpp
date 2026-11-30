class Solution {
public:
    void reorderList(ListNode* head) {
        ListNode*fast=head;
        ListNode*slow=head;
        if(head==NULL||fast->next==NULL||fast->next->next==NULL)return;
        while(fast!=NULL&&fast->next!=NULL){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode*newHead=slow->next;
        slow->next=NULL;
        ListNode*prev=NULL;
        ListNode*curr=newHead;
        while(curr!=NULL){
            ListNode*fwd=curr->next;
            curr->next=prev;
            prev=curr;
            curr=fwd;
        }
        ListNode*reversedHead=prev;
        ListNode*a=head->next;
        ListNode*b=reversedHead->next;
        ListNode*temp1=head;
        while(reversedHead!=NULL){
            temp1->next=reversedHead;
            reversedHead->next=a;
            temp1=a;
            reversedHead=b;
            if(a!=NULL)a=a->next;
            if(b!=NULL)b=b->next;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna