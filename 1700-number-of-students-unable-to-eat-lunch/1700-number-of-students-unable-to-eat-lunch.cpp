class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        stack<int>st;
        queue<int>q;
        for(int i=sandwiches.size()-1;i>=0;i--){
            st.push(sandwiches[i]);
        }
        for(int i=0;i<students.size();i++){
            q.push(students[i]);
        }
        int count=0;
        while(q.size()>0&&count<q.size()){
            if(q.front()!=st.top()){
                q.push(q.front());
                q.pop();
                count++;
            }
            else{
                st.pop();
                q.pop();
                count=0;
            }
        }
        return q.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna