#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution {
private:
    vector<int> memo;
    
public:
    int coinChange(vector<int>& coins, int amount) {
        memo.resize(amount+1,-666); //开大一位：数组索引从0开始 ：初始化一个不会被取到的值（-1不行。）
        

        return min_count(coins,amount);
    }
    //根据给定的Coins,amount返回最小值。
    int min_count(vector<int>& coins,int amount){
        //base case:amount ==0 / < 0
        if(amount == 0) return 0;
        if(amount < 0) return -1; //返回-1.上一个父问题无解。

        if(memo[amount] != -666) return memo[amount];

        //每轮构建一个变量，储存一个结果
        int res = INT_MAX;
        //分解子问题
        for(auto coin : coins){

            //回退一个零钱
            int sub_problem = min_count(coins,amount - coin);

            //如果子问题无解，跳过
            if(sub_problem == -1) continue;
                //更新前提：子问题有解。
            res = min(sub_problem+1,res);
        }
                //如果上面子问题都无解，返回-1.否则才返回res
        memo[amount] = (res == INT_MAX) ? -1 : res;

        return memo[amount];
        
    }
};