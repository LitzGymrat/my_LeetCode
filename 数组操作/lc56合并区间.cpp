#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;





class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {


        //0.

        //1.对区间进行排序


        //sort对二维数组的排序：字典序。
        //先比较第一个元素，再第二个，以此类推。




        sort(intervals.begin(),intervals.end());
        vector<vector<int>> res;
        res.push_back(intervals[0]);

        //2.以第一个区间为起点
        for (int i = 1; i < intervals.size(); i++)
        {
            //3.如果后面一个区间有重叠，更新前一个区间的终点，保证覆盖
                                //字典序保证下一个的第一个元素肯定不会小于当前的第一个元素,但是像1,4;2,3情况，需要比较一下第二个元素
            if(intervals[i][0] <= res.back()[1]) res.back()[1] = max(intervals[i][1],res.back()[1]);
            
            //4.如果没重叠，直接把下一个区间放进来

            if(intervals[i][0] > res.back()[1]) res.push_back(intervals[i]);
        }
        

        return res;
        


        
    }
};