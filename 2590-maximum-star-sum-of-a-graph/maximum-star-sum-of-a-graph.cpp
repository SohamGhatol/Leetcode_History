class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        int n=vals.size();
        vector<vector<int>> adj(n);
        //adjacnec list created
        for(auto &e:edges){
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int ans=INT_MIN;
        //assume each node as centre
        for(int i=0;i<n;i++){
            //start with the center node value
            int sum = vals[i];
            //collect only positive neighbor values
            vector<int> neighbors;
            for(int neighbor:adj[i]){
                if(vals[neighbor]>0) {
                    neighbors.push_back(vals[neighbor]);
                }
            }

            //Select the largest k elements
            int sz = neighbors.size();
            if(sz>k){
                //partition the largest k elements to the right
                nth_element(
                    neighbors.begin(),
                    neighbors.end()-k,
                    neighbors.end()
                );
                //Add the largest k values
                for(int j=sz-k;j<sz;j++){
                    sum += neighbors[j];
                }
            } else {
                //all positive neighbors can be selected
                for(int val:neighbors){
                    sum += val;
                }
            }
            //Update maximum star sum
            ans=max(ans,sum);
        }
        return ans;
    }
};