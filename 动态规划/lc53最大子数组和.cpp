#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int length = nums.size();
        int local_max = nums[0];
        //变量名和函数关键字重名留意！ max别和max函数撞了
        int global_max = local_max;
        for(int i=1;i<length;i++){


            //每一次以nums[i]为终点的子数组，状态转移：要么加上这个位置；要么从这个位置重新开始
            local_max = max(local_max + nums[i],nums[i]);
            global_max = max(global_max,local_max);

        }

        return global_max;

        
    }
};