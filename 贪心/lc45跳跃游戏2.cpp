#include <iostream>
#include <vector>

using namespace std;

class Solution {
private:
    int n;
    vector<int> memo;
public:
    int jump(vector<int>& nums) {
        
        n = nums.size();
        memo.resize(n,-1);
        
        return dp(nums,0);
    }
    int dp(vector<int>& nums,int cur){
        //返回从cur开始到终点的最少次数

        //可能跳过终点！！！
        if(cur >= n-1) return 0;

        int min_count = 100000;

        if(memo[cur] != -1) return memo[cur];

        for(int i=1;i<=nums[cur];i++){
            min_count = min(dp(nums,cur+i) + 1,min_count);
        }

        memo[cur] = min_count;

        return memo[cur];
    }
    
};