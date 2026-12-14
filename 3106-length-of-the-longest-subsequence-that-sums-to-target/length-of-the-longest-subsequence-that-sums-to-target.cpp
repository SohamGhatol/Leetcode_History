
class Solution {
public:
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        //dp[i]stores the max length to form sum i
        vector<int> dp(target+1,-1);
        //Sum 0 can be formed using 0 elements
        dp[0]=0;

        for(int num:nums){
            //traverse backwards to use each number only once
            for(int i=target;i>=num;i--){
                if (dp[i-num]!=-1){
                    dp[i]=max(dp[i],dp[i-num]+1);
                }
            }
        }
        //Return -1 if target cannot be formed
        return dp[target];
    }
};
