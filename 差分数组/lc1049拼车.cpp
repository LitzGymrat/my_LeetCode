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
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int k = trips.size();
        vector<int> result(1001,0);//考虑站点数量0到1000，开一个1001的数组
        Difference diff(result);
        for(int i=0;i<k;i++){
            //显式定义出来，可读性更好，也提醒自己关注参数意义
            int start = trips[i][1];
            int end = trips[i][2];
            int val = trips[i][0];
                            //关键在于端点，关心端点实际情况：在end下车，那应该end就已经复原了
            diff.increment(start,end-1,val);//留意顺序
        }
        result = diff.result();
        for(int i=0;i<1001;i++){
            if(result[i] > capacity) return false;
        }
        return true;

        
    }
};

// 核心方法：读题 + 画图 + 验证
// 第一步：读题，找关键词
// text

// 拼车题目原文：
// trips[i] = [numPassengers, from, to]
// "乘客在 from 上车，在 to 下车"

// 关键：在 to 下车 = 在 to 这一站已经不在车上了！
// 第二步：画图理解
// text

// 站点:    0    1    2    3    4    5
//          ├────┼────┼────┼────┼────┤
         
// trips = [2, 1, 4]
// 乘客在站点 1 上车，站点 4 下车

// 他在哪些站点占用座位？

// 站点 1: 在车上 ✓
// 站点 2: 在车上 ✓
// 站点 3: 在车上 ✓
// 站点 4: 下车了 ✗（不占座位）

// 所以区间是 [1, 3]，即 [from, to-1]
// 第三步：用小例子验证
// text

// trips = [[2, 1, 4]], capacity = 2

// 如果用 [from, to]：
//   站点 1,2,3,4 都有 2 人 ← 错！站点 4 没人

// 如果用 [from, to-1]：
//   站点 1,2,3 有 2 人 ← 对！
// 📋 常见题型速查表
// 题目描述	区间	说明
// "从 i 到 j（包含）"	[i, j]	两端都包含
// "在 to 下车"	[from, to-1]	下车点不算
// "航班 i 到航班 j"	[i-1, j-1]	1-indexed 转 0-indexed
// "第 i 天到第 j 天"	看题意	仔细读是否包含
// ✅ 防错三步法
// 1️⃣ 显式写出变量（你已经做了！）
// C++

// // ✅ 好习惯！
// int start = trips[i][1];
// int end = trips[i][2];
// int val = trips[i][0];

// // ❌ 不好：难以检查
// diff.increment(trips[i][1], trips[i][2]-1, trips[i][0]);
// 2️⃣ 写注释说明含义
// C++

// // 乘客在 start 上车，在 end 下车（下车时已不在车上）
// // 所以占用座位的区间是 [start, end-1]
// int start = trips[i][1];
// int end = trips[i][2];  // 下车站点，不包含
// diff.increment(start, end - 1, val);
// 3️⃣ 手算一个小例子
// C++

// // 例子：trips = [[2, 1, 3]]
// // 乘客在站点 1 上车，站点 3 下车
// // 占用座位：站点 1、2（不包括 3）
// // 所以是 increment(1, 2, 2)
// 🧠 面试时的策略
// text

// ┌─────────────────────────────────────────┐
// │  面试时这样做：                          │
// │                                         │
// │  1. 读完题后，跟面试官确认：             │
// │     "这里 to 是下车点，不包含对吗？"     │
// │                                         │
// │  2. 写代码前，画个小图：                 │
// │     "让我画个例子确认一下区间..."        │
// │                                         │
// │  3. 写完后，用例子验证：                 │
// │     "让我用这个例子走一遍..."            │
// │                                         │
// │  面试官会觉得你很严谨！                  │
// └─────────────────────────────────────────┘
