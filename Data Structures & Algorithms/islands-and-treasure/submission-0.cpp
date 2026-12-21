class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<pair<int, int>, int>>q;
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<int>>vis(row, vector<int>(col, 0));
        int rrow[] = {0, -1, 0, 1};
        int rcol[] = {-1, 0, 1, 0};
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                if(grid[i][j] == 0){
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
                for(int k=0; k<4; k++){
                    int _row = it.first.first + rrow[k];
                    int _col = it.first.second + rcol[k];
                    if(_row>=0 && _row<row && _col>=0 && _col<col
                     && grid[_row][_col] == 2147483647 && vis[_row][_col] == 0){
                        grid[_row][_col] = it.second + 1;
                        vis[_row][_col] = 1;
                        q.push({{_row, _col}, it.second+1});
                     }
                }
            }
        }
        return;
    }
};
