#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    int m;
    int n;
    int res;
    //vector<vector<int>> d_v = {{1,0},{-1,0},{0,1},{0,-1}};//方向向量
public:
    int numIslands(vector<vector<char>>& grid) {
        res = 0;
        //发现一个岛屿，结果加1，然后把相邻的陆地淹掉：Floodfill
        m = grid.size();
        n = grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == '1'){
                    res++;
                    
                    dfs(grid,i,j);
                }
            }
        }
        return res;
    }
private:
        //处理相邻陆地
    void dfs(vector<vector<char>>& grid,int i,int j){
        //先判断边界            size()-1!
        if(i < 0 || j < 0 || i >= m || j >= n) return;


        //返回：到达边界 或 已经是海水了
        if(grid[i][j] == '0'){
            return;
        }


        grid[i][j] = '0';
        dfs(grid,i+1,j);
        dfs(grid,i-1,j);
        dfs(grid,i,j+1);
        dfs(grid,i,j-1);
    }
};