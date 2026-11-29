class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode*temp=head;
        int count=0;
        if(head==NULL||head->next==NULL)return true;
        while(temp!=NULL){
            temp=temp->next;
            count++;
        }
        temp=head;
        for(int i=0;i<(count/2)-1;i++){
            temp=temp->next;
        }
        if(count%2!=0)temp=temp->next;
        ListNode*curr=temp->next;
        temp->next=NULL;
        ListNode*prev=NULL;
        while(curr!=NULL){
            ListNode*fwd=curr->next;
            curr->next=prev;
            prev=curr;
            curr=fwd;
        }
        ListNode*temp1=prev;
        ListNode*temp2=head;
        while(temp1!=NULL){
            if(temp1->val!=temp2->val)return false;
            temp1=temp1->next;
            temp2=temp2->next;
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna