class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int>q1;
        queue<int>q2;
        int n=senate.size();
        int num=senate.size()+1;
        for(int i=0;i<n;i++){
            if(senate[i]=='R')q1.push(i);
            else q2.push(i);
        }
        while(q1.size()>0&&q2.size()>0){
            if(q1.front()<q2.front()){
                q2.pop();
                q1.pop();
                q1.push(num);
            }
            else{
                q1.pop();
                q2.pop();
                q2.push(num);
            }
            num++;
        }
        if(q1.size()>0){
            return "Radiant";
        }
        else return "Dire";
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna