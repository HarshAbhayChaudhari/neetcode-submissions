class Solution {
public:
    void dfs(int i, int j, int row, int col, vector<vector<int>>&grid, vector<vector<int>>&vis, int &maxi){
        vis[i][j] = 1;
        maxi++;
        int rrow[] = {0, -1, 0, 1};
        int rcol[] = {-1, 0, 1, 0};
        for(int k=0; k<4; k++){
            int _row = i + rrow[k];
            int _col = j + rcol[k];
            if(_row>=0 && _row<row && _col>=0 && _col<col &&
             grid[_row][_col] == 1 && vis[_row][_col] == 0){
                dfs(_row, _col, row, col, grid, vis, maxi);
             }
        }
        return;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0;
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<int>>vis(row, vector<int>(col, 0));
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                if(grid[i][j] == 1 && vis[i][j] == 0){
                    int maxi = 0;
                    dfs(i, j, row, col, grid, vis, maxi);
                    ans = max(ans, maxi);
                }
            }
        }
        return ans;
    }
};
