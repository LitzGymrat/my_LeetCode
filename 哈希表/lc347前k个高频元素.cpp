#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;


class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //桶排序


        //先遍历一遍以元素为键，出现次数为值
        unordered_map <int,int> map;
        for (auto n : nums){
            map[n]++;
        }

        //然后再用计数桶遍历一遍，以出现次数为索引，元素向量为值
        
        //后面用到buckets[freq]下标访问，需要提前指定大小
        int len = nums.size();
        vector<vector<int>> buckets(len+1);//len+1:因为第一个索引为0，要想覆盖全部频率（最大=数组长度len），需要开大一位 = len + 1
        for(auto [n,freq] : map){
            buckets[freq].push_back(n);
        }
        vector<int> res;

        //二维数组：嵌套循环
        for(int i = len;i >= 0;i--){
            //内层向量遍历
            for(auto n : buckets[i]){
                res.push_back(n);
                k--;
                if (k == 0) return res;
            }
        }
        return {};//返回一个空的
    }
};