
class Solution {
public:
    int maximumLength(vector<int>& nums, int k) {
        vector<vector<int>> dp(k,vector<int>(k,0));
        int ans=0;

        for(int num:nums){
            int rem=num%k;
            for(int prev=0;prev<k;prev++){
                //Required previous remainder
                int need=(k-rem+prev)%k;
                //Extend the subsequence
                dp[rem][need]=dp[need][rem]+1;
                ans=max(ans,dp[rem][need]);
            }
        }
        return ans;
    }
};
