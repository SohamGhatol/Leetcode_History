class Solution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        vector<int> dp(k+1,0);

         //process each pile one by one
        for(auto& pile:piles){
            //Copy previous dp values
            vector<int> temp=dp;
            int sum=0;
            //Maximum coins we can remove
            int limit =min((int)pile.size(),k);

            for(int x=1; x<=limit;x++) {
                //Add the next top coin to prefix sum
                sum+=pile[x-1];
                for(int j=x;j<=k;j++){
                    //Take x coins from current pile
                    //Take remaining j-x coins from previous piles
                    temp[j]=max(temp[j],dp[j-x]+sum);
                }
            }
            // update the dp
            dp=temp;
        }
        //Max value usimg k
        return dp[k];
    }
};