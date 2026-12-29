class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,pair<int,int>>> q;
        vector<vector<int>> dist(m,vector<int>(n,INT_MAX));
        vector<vector<int>> vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==-1){
                    dist[i][j]=-1;
                    vis[i][j]=1;
                }
                if(grid[i][j]==0){
                    dist[i][j]=0;
                    vis[i][j]=1;
                    q.push({0,{i,j}});
                }
            }
        }
        int dx[] = {1,-1,0,0};
        int dy[] = {0,0,1,-1};
        while(!q.empty()){
            int cd = q.front().first;
            int x = q.front().second.first;
            int y = q.front().second.second;
            q.pop();
            for(int i=0;i<4;i++){
                int nx = x+dx[i];
                int ny = y+dy[i];
                if(nx>=0 && nx<m && ny>=0 && ny<n && !vis[nx][ny]){
                    vis[nx][ny]=1;
                    dist[nx][ny] = min(dist[nx][ny],cd+1);
                    q.push({cd+1,{nx,ny}});
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                grid[i][j]=dist[i][j];
            }
        }
    }
};
