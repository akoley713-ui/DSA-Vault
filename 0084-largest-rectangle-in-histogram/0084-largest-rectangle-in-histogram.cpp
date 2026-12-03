class Solution {
public:
    int largestRectangleArea(vector<int>& arr) {
        int n=arr.size(),finalArea=0;
        stack<int>st;
        vector<int>nsi(n,n);
        vector<int>psi(n,-1);
        for(int i=n-1;i>=0;i--){
            while(st.size()>0&&arr[i]<=arr[st.top()]){
                st.pop();
            }
            if(st.size()>0)nsi[i]=st.top();
            st.push(i);
        }
        stack<int>st1;
        for(int i=0;i<n;i++){
            while(st1.size()>0&&arr[i]<=arr[st1.top()]){
                st1.pop();
            }
            if(st1.size()>0)psi[i]=st1.top();
            st1.push(i);
        }
        for(int i=0;i<n;i++){
        int area=(nsi[i]-psi[i]-1)*arr[i];
            if(area>finalArea)finalArea=area;
        }
        return finalArea;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna