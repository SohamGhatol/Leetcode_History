class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        //check betn first two edge
        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]){
            return edges[0][0];
        }
        // else return last edge
        return edges[0][1];
    }
};