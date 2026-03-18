#include <iostream>
#include <vector>
#include <stack>
using namespace std;
class Solution {
private:
    //dp:加上备忘录，避免指数级别重复计算
    vector<vector<int>> memo;

public:
    int uniquePaths(int m, int n) {
        
        memo.resize(m,vector<int>(n,-1));
        return dp(0,0,m,n);
    }
    int dp(int i,int j,int m,int n){

         //边界判断
        if (i > m-1 || j > n-1)
        {
            return 0;
        }
        //递归函数功能：求出从i,j出发的路径数量
        //base case:最基本：到达终点；忌太复杂。
        if(i == m-1 && j == n-1) return 1;
       
        
        //使用备忘录，避免重复计算
        if(memo[i][j] != -1) return memo[i][j];

        memo[i][j] = dp(i+1,j,m,n) + dp(i,j+1,m,n);

        return memo[i][j];
    }
};