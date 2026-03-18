#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    vector<vector<int>> res;

public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> used(nums.size(),false); //布尔数组记录用过的数字，相当于维护选择列表。
        vector<int> track;

        backtrack(nums,track,used);

        return res;
                
    }





// 叶子节点收集答案 → return（结束了）
// 中间节点收集答案 → 不 return（继续探索）

// 全排列：叶子收集 → return
// 子集：  全部收集 → 不 return
// 组合：  满足收集 → return







private:                                                 
    void backtrack(const vector<int>& nums,vector<int>& track,vector<bool>& used){
        //维护的当前已经放入的元素数量 = .size()：终止条件
        if(track.size() == nums.size()){
            res.push_back(track);//puchback会拷贝一份传入
            //找到答案后终止探索，返回，否则还会继续进入for循环。。。。。。而且还没元素。。。。
            return;

        }
        for(int i=0;i<nums.size();i++){


            //选择列表

            //看路径中有没有元素
            //有的话就跳过（不重复全排列）
            if(used[i]) continue;
            //没有，放入
            track.push_back(nums[i]);
            used[i] = true;
            //做了选择，放完，进入下一层
            backtrack(nums,track,used);

            //完了出来，其实就是撤销选择
            track.pop_back();
            used[i] = false;
        }

        
        

    }
};