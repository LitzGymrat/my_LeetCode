#include <iostream>
#include <vector>
using namespace std;

// ┌──────────────────────────────────────┐
// │  差分数组的优势：                     │
// │                                      │
// │  区间操作 [i, j] 加 val              │
// │  ↓                                   │
// │  只需要改两个点：diff[i] 和 diff[j+1] │
// │  ↓                                   │
// │  O(1) 完成！                         │
// │                                      │
// │  最后一次性还原：O(n)                 │
// └──────────────────────────────────────┘

// 所以要把所有操作做完，最后再还原！



//差分数组工具类
class Difference{
private:
    vector <int> diff;
public:
    //一：根据给定数组初始化差分数组
    Difference(vector <int>& nums){
        //留意数组大小初始化
        diff.resize(nums.size());
        diff[0] = nums[0];
        for(int i=1;i<nums.size();i++){
            diff[i] = nums[i] - nums[i-1];
        }
    }

    //二：在指定数组区间对元素进行加减
    //增加val（可以是负数
    void increment(int i,int j,int val){
        //想清楚，从i开始到j，
        //i加val，j减去val
        
        diff[i] += val;
        //条件判断看j是否到了最后一位，如果j大于nums.size() - 1,表示i后面的全部都要加/减掉
        if(j+1 < diff.size()){
            diff[j+1] -= val;
        }
    }
    //三：返回结果数组
    vector <int> result(){
        vector <int> result(diff.size());//指定大小：和差分数组相同
        result[0] = diff[0];
        for(int i=1;i<diff.size();i++){
            result[i] = result[i-1] + diff[i];
        }
        return result;
    }

};


