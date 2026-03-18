#include <iostream>
#include <vector>
using namespace std;


//差分数组工具类
class Difference{
private:
    vector <int> diff;
public:
    //一：根据给定数组初始化差分数组
    Difference(vector <int>& nums){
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

class Solution {
public:
    vector<int> getModifiedArray(int length, vector<vector<int>>& updates) {
        int k = updates.size();
        vector<int> nums(length,0);
        Difference diff(nums);//类的初始化
        for(int i=0;i<k;i++){
                            //函数指定了引用传递，自动会处理的
            
            //每次操作区间加法
            int start = updates[i][0];
            int end = updates[i][1];
            int val = updates[i][2];
            diff.increment(start,end,val);
            //每次修改都是O(1)：只需要修改区间两个点

            // 不需要在循环内部计算nums = diff.result();
            //先完成全部加减的差分数组O(1)操作步骤
            //
        }
        //最后O(n)复原数组
        nums = diff.result();
        //多次修改，一次查询
        return nums;
    }
};







//差分数组工具类
class Difference{
private:
    vector <int> diff;
public:
    //一：根据给定数组初始化差分数组
    Difference(vector <int>& nums){
        //初始化差分数组大小，否则会出现未定义行为问题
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