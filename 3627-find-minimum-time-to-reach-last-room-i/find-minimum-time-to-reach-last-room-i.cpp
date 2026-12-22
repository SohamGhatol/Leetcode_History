class Solution {
public:
    int minTimeToReach(vector<vector<int>>& moveTime) {

        int n=moveTime.size();
        int m=moveTime[0].size();

        //mminimum arrival time for each room
        vector<vector<int>> dist(n,vector<int>(m,INT_MAX));
        //{time,row,col}
        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > pq;
        int dx[]= {0,0,1,-1};
        int dy[]= {1,-1,0,0};

        dist[0][0]=0;
        pq.push({0,0,0});

        while(!pq.empty()){
            auto [time,x,y]=pq.top();
            pq.pop();
            //ignore outdated states
            if(time>dist[x][y])
                continue;

            //destination reached
            if(x==n-1 && y==m-1)
                return time;

            for(int i=0;i<4;i++){
                int nx =x+dx[i];
                int ny =y+dy[i];
                //check boundaries
                if(nx<0 || ny<0 || nx>=n || ny>=m)
                    continue;

                //Wait if required,then move
                int newTime=max(time,moveTime[nx][ny])+1;
                if(newTime<dist[nx][ny]){
                    dist[nx][ny]=newTime;
                    pq.push({newTime,nx,ny});
                }
            }
        }

        return -1;
    }
};