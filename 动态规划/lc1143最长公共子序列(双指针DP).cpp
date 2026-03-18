#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
private:
    vector<vector<int>> memo;
    int m;
    int n;
public:
    int longestCommonSubsequence(string& text1, string& text2) {
        m = text1.size();
        n = text2.size();
        memo.resize(m,vector<int>(n,-1));

        return dp(text1,text2,0,0);
    }
    //递归函数功能：返回从第一个字符串的从后往前的i位置，第二个字符串的从后往前的j位置开始的最长公共子序列

    //引用传值
    int dp(string& text1, string& text2,int i,int j){
        //检查越界
        //base case
        //任一个字符串遍历完了，子序列长度为零
        if(i >= m || j >= n) return 0;
        
        if(memo[i][j] != -1) return memo[i][j];

        //分情况：text1[i] == text2[j]或不等

        if(text1[i] == text2[j]){
            //相等，算上现在的，都往前走
            memo[i][j] = 1 + dp(text1,text2,i+1,j+1);
        }
        else{
            //不相等，要么1往前跳，要么2往前跳，取更长的
            memo[i][j] =  max(dp(text1,text2,i+1,j),dp(text1,text2,i,j+1));
        }

        return memo[i][j];

    }
};