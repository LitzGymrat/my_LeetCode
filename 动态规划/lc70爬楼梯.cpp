#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    //建立一个备忘录
    vector<int> memo;
public:
    int climbStairs(int n) {
        memo.resize(n+1,-1);
        return get_num_methods(n);
    }
private:
    //递归函数功能：给定n，求出方法数量
    int get_num_methods(int n){
        //基本情况
        if(n == 1) return 1;
        if(n == 2) return 2;
        //查备忘录
        if(memo[n] != -1){
            return memo[n];
        }
        //存备忘录,
        memo[n] = get_num_methods(n-1) + get_num_methods(n-2);
        return memo[n];//直接返回备忘录的值，不需重复计算。
    }
};