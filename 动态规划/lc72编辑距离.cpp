#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
    int m;
    int n;
    vector<vector<int>> memo;


public:
    int minDistance(string& word1, string& word2) {
        m = word1.size();
        n = word2.size();
        memo.resize(m,vector<int>(n,-1));

        return dp(word1,word2,m-1,n-1);

    }
    //递归函数功能：返回从word1[0,i]到word2[0,j]需要的最少操作数
    int dp(string& word1, string& word2,int i,int j){
        //检查边界：basecase
        
        //word1为空(i=0时有一个元素)：返回j+1
        if(i < 0) return j+1;
        if(j < 0) return i+1;

        if(memo[i][j] != -1) return memo[i][j];

        //两种情况
        //1.对应字符相同
        if(word1[i] == word2[j]){
            //从后往前   这个相同，往前查找
            memo[i][j] = dp(word1,word2,i-1,j-1);
        }
        else{

            //min只能接受两个参数。使用初始化列表{}包住
            memo[i][j] = min({
                dp(word1,word2,i-1,j-1) + 1,//替换
                dp(word1,word2,i,j-1) + 1,//插入
                dp(word1,word2,i-1,j) + 1//删除
        });
        }

        return memo[i][j];

    }
};