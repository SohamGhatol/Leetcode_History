class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1,amount+1);

        //Initial for zero amount zero no. of coins
        dp[0]=0;

        for(int i=0;i<=amount;i++){
            for(int coin:coins){
                if(coin<=i){
                    dp[i]=min(dp[i],1+dp[i-coin]);
                }
            }
        }
        return dp[amount]>amount? -1:dp[amount];
    }
};