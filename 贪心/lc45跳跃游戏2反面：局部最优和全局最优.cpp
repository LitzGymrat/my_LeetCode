#include <iostream>
#include <vector>

using namespace std;


class Solution {
public:
    int jump(vector<int>& nums) {
        int cur = 0;
        int n = nums.size()-1;
        
        int count = 0;
        while(cur < n){
            cur += nums[cur];
            count++;
            if(cur == n){
                return count;
            }
        }
        //现在跳出来了,cur > n。肯定是最后一步跳出来的
        return count - 1;
        
    }
};