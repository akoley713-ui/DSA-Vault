class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*>st;
        ListNode*temp=head;
        ListNode*dummy=new ListNode(-1);
        ListNode*temp1=dummy;
        while(temp!=NULL){
            while(st.size()>0&&temp->val>st.top()->val){
                st.pop();
            }
            st.push(temp);
            temp=temp->next;
        }
        while(st.size()!=0){
            temp1->next=st.top();
            st.pop();
            temp1=temp1->next;
        }
        temp1->next=NULL;
        dummy=dummy->next;
        ListNode*curr=dummy;
        ListNode*prev=NULL;
        while(curr!=NULL){
            ListNode*fwd=curr->next;
            curr->next=prev;
            prev=curr;
            curr=fwd;
        }
        return prev;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna