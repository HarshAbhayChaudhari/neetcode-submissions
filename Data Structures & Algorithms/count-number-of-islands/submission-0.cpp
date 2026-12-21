class Solution {
public:
    void dfs(int row, int col, int rowsize, int colsize, vector<vector<char>>&grid, vector<vector<int>>&vis){
        vis[row][col] = 1;

        int rrow[] = {0, -1, 0, 1};
        int rcol[] = {-1, 0, 1, 0};
        for(int i=0; i<4; i++){
            int _row = row + rrow[i];
            int _col = col + rcol[i];
            if(_row>=0 && _row<rowsize && _col>=0 && _col<colsize
            && grid[_row][_col] == '1' && vis[_row][_col] == 0){
                dfs(_row, _col, rowsize, colsize, grid, vis);
            }
        }
        return;
    }
    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<int>>vis(row, vector<int>(col, 0));
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                if(grid[i][j] == '1' && vis[i][j] == 0){
                    dfs(i, j, row, col, grid, vis);
                    ans++;
                }
            }
        }
        return ans;
    }
};
