class Solution {
public:
    vector<vector<int>> adj;
    vector<int> tin,low;
    vector<vector<int>> ans;
    int timer=0;

    void dfs(int u,int parent){
        tin[u]=low[u]=timer++;
        for(int v:adj[u]){
            //skip parent edg
            if(v==parent)
                continue;

            //already visiyted
            if(tin[v]!=-1){
                low[u]=min(low[u],tin[v]);
            }
            //unvisited node of DFS
            else{
                dfs(v,u);
                //update lowest timme
                low[u]=min(low[u],low[v]);
                //check Whether edge is the bridge
                if(low[v]>tin[u])
                    ans.push_back({u,v});
            }
        }
    }

    vector<vector<int>> criticalConnections(int n,
        vector<vector<int>>& connections
    ) {

        adj.assign(n,{});
        tin.assign(n,-1);
        low.assign(n,-1);
        ans.clear();
        timer=0;

        //Build adjacency list
        for(auto& edge:connections){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        //Handle disconnected components
        for(int i=0; i<n;i++){
            if(tin[i]==-1)
                dfs(i,-1);
        }
        return ans;
    }
};