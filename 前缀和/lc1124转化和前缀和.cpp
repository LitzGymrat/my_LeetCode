#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
//两种状态的的数值比较-->数值计算。1，-1转化计数。
using namespace std;
class Solution {
public:
    int longestWPI(vector<int>& hours) {
        int pre_sum = 0;
        int max_len = 0;
        unordered_map<int,int> map;
        map[0] = -1;
        for(int i=0;i<hours.size();i++){
            //两种状态的的数值比较-->数值计算。1，-1转化计数。
            if(hours[i] > 8){
                pre_sum += 1;
            }
            else{
                pre_sum -= 1;
            }
            //找和大于0的最长子数组：如果到这里pre_sum大于零
            //最长长度直接 = i
            //如果小于0(如-2)，要找最早出现的比之小的数(-3)
            if(pre_sum > 0){
                //大于零的情况也要比较
                max_len = max(max_len,i+1);
            }
            else{
                //从0开始连续变化的前缀和
                //最早出现的比<=0的pre_sum大的数
                //必定是第一次出现的pre_sum-1（一定小于0）
                if(map.count(pre_sum-1)){
                    //对比原来的max_len和新减出来的
                    //第一次出现的pre_sum-1
                    max_len = max(i- map[pre_sum-1],max_len);
                }
                else{

                }

            }
            //更新哈希表
            //只有哈希表中没有存过，才存（只存第一次）
            //只有小于等于0才用得到，需要找第一次的
            if(!map.count(pre_sum)){
                map[pre_sum] = i;
            }

        }
        return max_len;
        
    }
};