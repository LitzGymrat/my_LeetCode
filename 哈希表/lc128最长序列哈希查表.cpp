#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

//<unordered_set>集合：只存值，元素不重复，无序，查询存不存在


//最长序列：关键问题：查找下一个相邻的数复杂度高
//！哈希表O(1)查表解决问题，全部先放哈希表过一遍

//但这里只需要管存不存在：哈希集合（底层为哈希表）

//处理重复问题，只有是第一位才计数/


class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set <int> s(nums.begin(),nums.end());//迭代器构造，多种元素都适用

        int max_len = 0;
        //用哈希集合去重之后直接遍历集合
        //否则时间超限
        for(auto n : s){
            if(!s.count(n-1)){
                //n-1不在表中才进入（只从最小者开始计，去掉重复
                //以n为基准len为长度延伸即可，不需要构建多一个变量
                int len = 1;
                while(s.count(n+len)){
                    len++;
                    
                }

                max_len = max(max_len,len);
            }


        }
        return max_len;
    }
};