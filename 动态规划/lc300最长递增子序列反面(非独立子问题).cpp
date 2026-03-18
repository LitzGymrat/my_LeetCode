#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
private:
    vector<int> res;
    vector<int> memo;
    int max_len;
public:
    int lengthOfLIS(vector<int>& nums) {
        max_len = 0;
        int n = nums.size();
        memo.resize(n,-1);
        res.push_back(nums[0]);
       
        return dp(nums,1);
    }
    int dp(vector<int>& nums,int i){
        if(i >= nums.size()) return 0;

        if(memo[i] != -1) return memo[i];


        //严格递增，先放进去
        if(nums[i] > res.back()){

                res.push_back(nums[i]);
                int cur_len = res.size();
                //接着现在有的往后看 
                max_len = max(max_len,cur_len+dp(nums,i+1));
                memo[i] = max_len;
            }
            else{
                //选择：要么放，重新开始，要么不放，保留
                max_len = max(max_len,dp(nums,i+1));
                memo[i] = max_len;
            }


        return memo[i];
    }
};