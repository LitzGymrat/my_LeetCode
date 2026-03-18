#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
private:
    vector<vector<int>> memo;
    int l1;
    int l2;
public:
    int minDistance(string& word1, string& word2) {
        l1 = word1.size();
        l2 = word2.size();
        memo.resize(l1,vector<int>(l2,-1));

        return dp(word1,word2,0,0);
    }
    //dp含义：把word1从i位置到最后，变化到word2从j到最后位置最少操作数
    int dp(string& word1, string& word2,int i,int j){

        //base case：有一者到最后了,计算另一边还差多少

        if(i == word1.size()){
            //就一个特判 无备忘录，直接返回
            return word2.size()-j;

        }
        if(j == word2.size()){
            //就一个特判 无备忘录，直接返回
            return word1.size()-i;

        }
        if(memo[i][j] != -1) return memo[i][j];


                                                    //递归：先压栈深入，再弹栈计算
                                                    //前面的依赖后面的！
        if(word1[i] == word2[j]) memo[i][j] = dp(word1,word2,i+1,j+1);
        else{               //min里面多于两个值：花括号打包传入
            memo[i][j] = min({dp(word1,word2,i+1,j+1)+1,//替换word1在i处的字符
                             dp(word1,word2,i+1,j)+1,//删去word1在i处的字符，相当于直接跳过去
                             dp(word1,word2,i,j+1)+1});//在word1 i处插入一个字符,相当于跳过2的j处。
        }

        return memo[i][j];

    }
};