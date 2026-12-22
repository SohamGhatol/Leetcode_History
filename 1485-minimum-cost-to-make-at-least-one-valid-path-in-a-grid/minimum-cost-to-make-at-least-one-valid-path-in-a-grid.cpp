class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        //right,left,down,up
        int dx[]={0,0,1,-1};
        int dy[]={1,-1,0,0};
        vector<vector<int>> dist(m,vector<int>(n,INT_MAX));
        //{row,col}
        deque<pair<int,int>> dq;

        dist[0][0]=0;
        dq.push_front({0,0});
        while (!dq.empty()){
            auto [x,y]=dq.front();
            dq.pop_front();
            if(x==m-1 && y==n-1)
                return dist[x][y];

            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];

                //check boundaries
                if(nx<0 ||ny<0||nx>=m || ny>=n)
                    continue;

                //cost is 0 if arrow matches else1
                int cost=(grid[x][y]==i+1)?0:1;
                int newCost=dist[x][y]+cost;

                //relax the distance
                if(newCost<dist[nx][ny]){
                    dist[nx][ny]=newCost;
                    //zero cost move gets prioroty
                    if(cost==0)
                        dq.push_front({nx,ny});
                    else
                        dq.push_back({nx,ny});
                }
            }
        }

        return -1;
    }
};