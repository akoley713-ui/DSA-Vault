class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(head==NULL)return NULL;
        if(head->next==NULL)return head;
        ListNode*ans=head->next;
        ListNode*prev=NULL;
        ListNode*a=head;
        while(a!=NULL){
            ListNode*b=a->next;
            if(b==NULL){
                prev->next=a;
                break;
            }
            ListNode*fwd=b->next;
            b->next=a;
            if(prev!=NULL)prev->next=b;
            else head=b;
            prev=a;
            a->next=NULL;
            a=fwd;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna