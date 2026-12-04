class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures){
        int n=temperatures.size();
        //Initially all answers are 0
        vector<int> ans(n, 0);
        //Store indices of temperatures waiting for a warmer day
        stack<int> st;
        for (int i=0;i<n;i++){
            //Current temperature is warmer than previous days
            while(!st.empty()&&temperatures[i]>temperatures[st.top()]){
                int prev = st.top();
                st.pop();
                //Calculate how many days we waited
                ans[prev]=i-prev;
            }
            //Store current day's index
            st.push(i);
        }
        return ans;
    }
};
