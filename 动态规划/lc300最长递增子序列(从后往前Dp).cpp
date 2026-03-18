#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        //dp[i]表示以nums[i]结尾的最长递增子序列长度(默认值为1)
        vector<int> dp(n,1);


        //循环DP
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                //看每个nums[i]前面有没有比它小的
                if(nums[j] < nums[i]){

                    dp[i] = max(dp[i],dp[j]+1);
                }
            }
        }
        //返回最大值
        return *max_element(dp.begin(),dp.end());
        
    }
};