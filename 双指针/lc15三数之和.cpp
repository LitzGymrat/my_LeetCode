#include <iostream>
#include <vector>
#include <algorithm>
//记得开标准头
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //先排序

        //固定一个位置，右边动用双指针左右夹逼寻找和为-n
        //根据和和-n的大小关系决定左右移动
        //如果小于-n,需要变大，左指针右移动，反之右指针动


        sort(nums.begin(),nums.end());

        //去重？//排序之后，相同的数挨在一起，把相同的跳过，就不会重复
        vector<vector<int>> res;

        for(int i=0;i<nums.size();i++){
            //排序之后，相同的数挨在一起，把相同的跳过，就不会重复
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int k = nums[i];
            int left = i+1,right = nums.size()-1;

            while(left < right){
                int sum = nums[left] + nums[right];
                int target = -k;
                if(sum < target){
                    left++;
                }
                else if(sum > target){
                    right--;
                }
                else{
                    
                    res.push_back({nums[left],nums[right],k});
                    //找到一个最外层的，还要继续内层查找！
                    //去重！跳过重复！                                  //条件判断+更新参数！
                    while(left < right && nums[right] == nums[right-1]) right--;//right--
                    while(left < right && nums[left] == nums[left+1]) left++;//left++
                    //到了重复的最边上，再走一步就可以了

                    //就算不用去重，也是两边各走一步。一大一小。
                    left++;
                    right--;
                }

            }

        }
        return res;
        
    }
};