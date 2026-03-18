#include <iostream>
#include <vector>
#include <stack>
using namespace std;

//只需要在之前元素不可重复选(通过控制起始点start = i+1)的基础上：调成i：可重复
//添加检查点target,相等就放入，return；大于也return停止

class Solution {
private:
    vector<vector<int>> res;
    vector<int> track;
    //维护一个路径和
    int track_sum = 0;
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        backtrack(candidates,target,0);

        return res;
    }
private:
void backtrack(vector<int>& candidates, int target,int start){
    if(track_sum == target){
        res.push_back(track);
        return;
    }
    if(track_sum > target){
        return;
    }

    for(int i=start;i<candidates.size();i++){
        //做选择
        track.push_back(candidates[i]);
        track_sum += candidates[i];
        //进入下一层（不用动i)
        backtrack(candidates,target,i);//从当前位置i开始.当前选了candidates[i]，下次可以从i开始（可以重复选自己，而非从头开始）
        //撤销选择
        track_sum -= candidates[i];
        track.pop_back();
    }
}
};