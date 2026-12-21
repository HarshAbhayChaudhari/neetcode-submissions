class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int count = 0;
        queue<pair<pair<int, int>, int>>q;
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<int>>vis(row, vector<int>(col, 0));
        int rrow[] = {0, -1, 0, 1};
        int rcol[] = {-1, 0, 1, 0};
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                if(grid[i][j] == 2){
                    q.push({{i, j}, 0});
                    vis[i][j] = 1;
                }
            }
        }
        while(!q.empty()){
            int sz = q.size();
            for(int i=0; i<sz; i++){
                auto it = q.front();
                q.pop();
                int cc = it.second;
                count = max(count, cc);
                for(int k = 0; k<4; k++){
                    int _row = it.first.first + rrow[k];
                    int _col = it.first.second + rcol[k];
                    if(_row>=0 && _row<row && _col>=0 && _col<col &&
                     grid[_row][_col] == 1 && vis[_row][_col] == 0){
                        vis[_row][_col] = 1;
                        q.push({{_row, _col}, cc+1});
                    }
                }
            }
        }

        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                if(grid[i][j] == 1 && vis[i][j] == 0)return -1;
            }
        }
        return count;
    }
};
