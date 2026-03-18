#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    vector<int> memo;

public:
    int rob(vector<int>& nums) {
        memo.resize(nums.size(),-1);
        return max_money(nums,0);
    }
    //递归函数功能：返回从start开始的最大金额
    int max_money(vector<int>& nums,int start){

        //base case
        if(start > nums.size()-1) return 0;
        //查备忘录
        if(memo[start] != -1) return memo[start];

        memo[start] = max(max_money(nums,start+1),nums[start]+max_money(nums,start+2)); //要么这个不抢，从start+1开始抢 ，要么这个抢，跳过相邻的从start+2开始

        return memo[start];
    }
};