#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    vector<vector<int>> res;
    vector<int> track;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        backtrack(nums,0);
        return res;
    }
private:
    void backtrack(vector<int>& nums,int start){
        //递归函数功能：从start开始遍历，遍历所有可能的子集
        //前序做一次返回值：每个节点都对应一个子集
        //base case:当start = nums.size()，for循环自动不会执行
        res.push_back(track);

        //需要一直探索下去，所以没有return，而for循环在最后自动停止了。

        for(int i=start;i<nums.size();i++){
            //选择
            track.push_back(nums[i]);
            //向下递归。i+1保证集合不重复
            backtrack(nums,i+1);

            //撤销
            track.pop_back();
        }


    }
};