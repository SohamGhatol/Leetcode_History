
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses,0);
        //Build the directed graph
        for (auto& p:prerequisites) {
            int course=p[0];
            int prerequisite=p[1];
            adj[prerequisite].push_back(course);
            indegree[course]++;
        }
        queue<int> q;
        //Add courses having no prerequisites
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        int completed=0;

        //Process courses using BFS
        while(!q.empty()){
            int curr=q.front();
            q.pop();
            completed++;
            //Remove the current course's dependency
            for(int next:adj[curr]){
                indegree[next]--;
                if(indegree[next]==0){
                    q.push(next);
                }
            }
        }

        //If all courses are completed, there is no cycle
        return completed==numCourses;
    }
};
