#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    vector<int> memo;
    int n;
public:
    int rob(vector<int>& nums) {
        n = nums.size();

        //环形：因为后面排除了头/尾
        //需要特判一下长度为1的情况

        if(n == 1) return nums[0];


        memo.resize(n,-1);

        int res_1 = max_money(nums,0,n-2);
        //一次，完了清空备忘录

       
        memo.assign(n,-1);
         //或者也可以多写一个函数，用局部备忘录
        int res_2 = max_money(nums,1,n-1);


        //环形：头尾要特殊处理。三种情况：1.头抢尾不抢 2.尾抢头不抢 3.都不抢。但是前二者选择余地大，处理前两者即可
        //！两种情况，注意备忘录问题，需要用不同的备忘录。
        return max(res_1,res_2);
    }

    

    //递归函数功能：返回从start开始的最大金额
    int max_money(vector<int>& nums,int start,int end){

        //base case
        if(start > end) return 0;
        //查备忘录
        if(memo[start] != -1) return memo[start];
                                    //状态转移：选或不选
        memo[start] = max(max_money(nums,start+1,end),nums[start]+max_money(nums,start+2,end)); //要么这个不抢，从start+1开始抢 ，要么这个抢，跳过相邻的从start+2开始

        return memo[start];
    }
};