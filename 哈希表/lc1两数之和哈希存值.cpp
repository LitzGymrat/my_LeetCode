#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //哈希表存储键值对

        //边遍历边查表：有没有cur - target
        unordered_map <int,int> map;

        for(int i=0;i<nums.size();i++){



            int need = target - nums[i];//需要什么？

            if(map.count(need)){
                
                
                return {map[need],i};//花括号初始化容器
            }

            //题目保证唯一解，目标数字肯定不会重复，所以如果有重复元素发生了覆盖，也没关系
            map[nums[i]] = i;


        }
        
        return {};//返回一个空的向量,防止无有效返回值问题
    }
};