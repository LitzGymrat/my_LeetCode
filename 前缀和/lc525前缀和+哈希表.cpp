#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        //1.看到：子数组：联想前缀和
        //2.相同数量的0，1：想到1，-1抵消
        //3.最长，连续数量的和为0：
        //哈希表（键值对）查找前缀和第一次出现的下标
        //中间的元素和就为0
        unordered_map<int,int> map;
        //第一次前缀和为0：索引-1
        map[0] = -1;
        int sum = 0;
        int max_len = 0;
        //i < nums.size()。
        for(int i=0;i < nums.size();i++){
            if(nums[i] == 1){
                sum += 1;
            }
            else{
                sum -= 1;
            }
            //哈希表查键：不可重复的。
            if(map.count(sum)){
                //如果之前出现过的话
                int pre_idx = map[sum];
                //找到第一次出现的索引
                max_len = max(max_len,i - pre_idx);
                //如果算出来更大的话就更新
            }
            else{
                //之前没出现过，计入哈希表
                map[sum] = i;
            }





        }
        return max_len;

        
    }
};