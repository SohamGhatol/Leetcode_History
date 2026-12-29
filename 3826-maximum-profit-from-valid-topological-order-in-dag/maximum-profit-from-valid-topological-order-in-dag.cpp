class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int total=1<<n;
        //store prerequisite nodes for every node
        vector<int> need(n,0);
        for(auto& e:edges){
            int u=e[0];
            int v=e[1];
            need[v]|=(1<<u);
        }

        //dp[mask]=maximum profit for processed nodes in mask
        vector<int> dp(total,-1);
        dp[0]=0;

        //Iterate through all possible subsets
        for(int mask=0;mask<total;mask++){
            if(dp[mask]==-1) continue;
            //count processed nodes manually
            int cnt=0;
            int temp=mask;
            while(temp>0){
                cnt+=temp&1;
                temp>>=1;
            }

            //next available 1-based position
            int pos=cnt+1;
            //Try every unprocessed node
            for(int i=0;i<n;i++){
                int bit=1<<i;
                //Skip procecsed nodes
                if(mask&bit) continue;
                //check whether all preequisites are processed
                if((mask&need[i])!=need[i]) continue;

                //Add current node to processed subset
                int newMask=mask|bit;
                //update maximum profit
                dp[newMask]=max(
                    dp[newMask],
                    dp[mask]+score[i]*pos
                );
            }
        }

        return dp[total-1];
    }
};