class Solution {
public:

    class DSU {
    public:
        vector<int> parent,size;
        DSU(int n){
            parent.resize(n);
            size.assign(n,1);
            iota(parent.begin(),parent.end(),0);
        }

        int find(int x){
            if(parent[x]!=x)
                parent[x]=find(parent[x]);

            return parent[x];
        }

        bool unite(int u, int v){
            u= find(u);
            v= find(v);
            if(u==v)
                return false;

            if(size[u]<size[v])
                swap(u,v);

            parent[v]=u;
            size[u]+=size[v];

            return true;
        }
    };

    bool check(int n, vector<vector<int>>& edges,int k,int mid){

        DSU dsu(n);
        //Include all mandatory edges
        for(auto& e:edges){
            int u=e[0];
            int v=e[1];
            int s=e[2];
            int must=e[3];

            if(must==1){
                if(s<mid || !dsu.unite(u,v))
                    return false;
            }
        }

        //include optional edges without upgrades
        int components=n;

        for(auto& e:edges){
            int u=e[0];
            int v=e[1];
            int s=e[2];
            int must=e[3];

            if(must==0 && s>=mid){
                if(dsu.unite(u,v))
                    components--;
            }
        }

        //Recalculate the number of components
        components=0;
        for(int i=0;i<n;i++){
            if(dsu.find(i)==i)
                components++;
        }

        //Use upgrades only when necessary
        int upgrades=0;
        for(auto& e:edges){
            int u=e[0];
            int v=e[1];
            int s=e[2];
            int must=e[3];

            if(must==0 && s<mid && 2*s>=mid){
                if (dsu.unite(u,v)) {
                    upgrades++;
                    components--;

                    if(upgrades>k)
                        return false;
                }
            }
        }

        return components==1;
    }

    int maxStability(int n, vector<vector<int>>& edges, int k){
        int maxStrength=0;
        int minMandatory=INT_MAX;

        //find the max possible search range
        for(auto& e:edges){
            maxStrength=max(maxStrength,e[2]);
            if(e[3]==1)
                minMandatory=min(minMandatory,e[2]);
        }
        int low=1;
        int high=(minMandatory==INT_MAX)?2*maxStrength:minMandatory;
        int ans=-1;

        //binary search max stability
        while(low<=high){
            int mid=low+(high-low)/2;
            if(check(n,edges,k,mid)){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return ans;
    }
};