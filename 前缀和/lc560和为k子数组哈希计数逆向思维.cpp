#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        //找和为k的子数组个数
        //相当于找前缀和为sum-k的出现次数
        //哈希表计数。
        int pre_sum = 0;
        unordered_map<int,int> map;
        //哈希表计出现次数，0出现了一次
        map[0] = 1;
        int count = 0;
        for (int n : nums){
            pre_sum += n;
            
            //先查找pre_sum-k
            if(map.count(pre_sum -k)){
                //找到了，加上去。
                //是+=,因为终点前缀和在一直前进，算出来的子数组是不同的。
                //累加。
                count += map[pre_sum-k];
            }
            else{
                
            }
            //再更新，防止k = 0情况把自己给算进去
            if(map.count(pre_sum)){
                map[pre_sum]++;
            }
            else{
                map[pre_sum] = 1;
            }



        }
        return count;

        
    }
};