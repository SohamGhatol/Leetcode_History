
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses,0);
        vector<int> ans;

        //directed graph
        for(auto& p:prerequisites){
            int course=p[0];
            int prerequisite=p[1];
            adj[prerequisite].push_back(course);
            indegree[course]++;
        }

        queue<int> q;

        //add course with no preequsites
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }

        //Perform bfs
        while(!q.empty()){
            int curr=q.front();
            q.pop();
            ans.push_back(curr);
            //Remove dependency from neighboring courses
            for(int next:adj[curr]){
                indegree[next]--;
                if(indegree[next]==0){
                    q.push(next);
                }
            }
        }
        //if cycle exists,no valid ordering is possible
        if(ans.size()!=numCourses){
            return {};
        }
        return ans;
    }
};
