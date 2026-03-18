#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    int m;
    int n;
    vector<vector<int>> memo;
public:
    int minPathSum(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        memo.resize(m,vector<int>(n,-1));

        return dp(grid,0,0);
    }
    //递归函数功能：计算从(s1,s2)到(m-1,n-1)的最小路径和
    int dp(vector<vector<int>>& grid,int s1,int s2){
        //边界判断
         //下面要做min判断，越界应该用一个很大的值，下面min才会排除此路。
        if(s1 >= m || s2 >= n) return 1000000;
        //base case
        if(s1 == m-1 && s2 == n-1) return grid[m-1][n-1];
        if(memo[s1][s2] != -1) return memo[s1][s2];


       
        memo[s1][s2] = min(dp(grid,s1+1,s2) , dp(grid,s1,s2+1)) + grid[s1][s2];
        return memo[s1][s2];

    }
};