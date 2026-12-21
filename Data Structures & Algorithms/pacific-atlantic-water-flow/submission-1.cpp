class Solution {
public:
    void dfs(int i, int j, int row, int col,
     vector<vector<int>>&heights, vector<vector<int>>&vis, bool&pflag, bool&aflag){
        vis[i][j] = 1;
        int rrow[] = {0, -1, 0, 1};
        int rcol[] = {-1, 0, 1, 0};
        for(int k = 0; k<4; k++){
            int _row = i + rrow[k];
            int _col = j + rcol[k];
            if(_row >= row || _col >= col)aflag = true;
            if(_row<0 || _col<0)pflag = true;
            if(_row>=0 && _row<row && _col>=0 && _col<col && 
            (heights[_row][_col] <= heights[i][j]) && vis[_row][_col] == 0){
                dfs(_row, _col, row, col, heights, vis, pflag, aflag);
            }
        }
     }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int row = heights.size();
        int col = heights[0].size();
        vector<vector<int>>ans;
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                bool pflag = false;
                bool aflag = false;
                vector<vector<int>>vis(row, vector<int>(col, 0));
                dfs(i, j, row, col, heights, vis, pflag, aflag);
                if(pflag == true && aflag == true){
                    vector<int>res = {i, j};
                    ans.push_back(res);
                }
            }
        }
        return ans;
    }
};
