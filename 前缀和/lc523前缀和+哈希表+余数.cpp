#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;



class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        //连续子数组和：考虑前缀和
        //考虑两头的关系
        //要求为k的倍数-->(A-B) % C = 0 等价于 A % C=B % C余数相同
        //得到余数第一次出现和下次出现的索引
        //然后计算最长长度看是否大于1.
        unordered_map <int,int> map;
        int sum = 0;
        int max_len = 0;
        //余数为0，对应索引为-1
        

        //想清楚前缀和的算法。0，1，2，3；假设，1，2是要的
        //1,2的和 = 0-2的和 减去 0的和
        //第一次在下标0出现，第二次下标2出现
        //0-idx约定。
        //pre_sum[2] - pre_sum[0] = k倍数
        //长度 =  2 - 0 = 2.

        //换句话说，考察从i到j的子数列和时
        //考察pre_sum[i] - pre_sum[j-1]。。。前面的要往前退一位。。。

        

        //对应一直累加的前缀和情形
        map[0] = -1;
        for (int i=0;i<nums.size();i++){
            //一个和一路算过去即可
            sum += nums[i];
            int remainder = sum % k;
            if(map.count(remainder)){
                //出现过一次，计算长度
                int pre_idx = map[remainder];
                            //i - pre:左开右闭
                            //pre应该是起跑线前的位置（map[0] = -1
                            //i是终点线的位置。。。
                max_len = max(max_len,i - pre_idx);
                if (max_len >= 2) return true;
            }

            else {
                //没出现，把余数索引存起来
                map[remainder] = i;
            }


        }
        return false;


    }
};