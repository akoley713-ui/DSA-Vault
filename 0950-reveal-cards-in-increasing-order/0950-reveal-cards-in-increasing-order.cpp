class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n=deck.size();
        vector<int>ans(n,0);
        vector<int>indStore(n,0);
        queue<int>q;
        for(int i=0;i<n;i++){
            q.push(i);
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n-1-i;j++){
                if(deck[j]>deck[j+1])swap(deck[j],deck[j+1]);
            }
        }
        for(int i=0;i<n;i++){
            indStore[i]=q.front();
            q.pop();
            q.push(q.front());
            q.pop();
        }
        for(int i=0;i<n;i++){
            ans[indStore[i]]=deck[i];
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna