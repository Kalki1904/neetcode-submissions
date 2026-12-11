class Solution {
public:int area=0;
    vector<vector<int>>directions={{1,0},{0,1},{-1,0},{0,-1}};
    int dfs(int i,int j,vector<vector<int>>& grid){
        if(i>grid.size()-1||j>grid[0].size()-1||i<0||j<0||grid[i][j]==0){
            return 0;
        }
        int cell = 1;
        grid[i][j]=0;
        area=max(cell,area);
        for(int x=0;x<4;x++){
            cell+=dfs(i+directions[x][0],j+directions[x][1],grid);
        }
        return cell;

    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1)area=max(dfs(i,j,grid),area);
            }
        }
        return area;
    }
};
