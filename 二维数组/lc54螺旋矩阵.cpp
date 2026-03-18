#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int h = matrix.size();
        int w = matrix[0].size();
        vector<int> res;                    //右边界用w-1
        int left_bound = 0,upper_bound = 0,right_bound = w-1,lower_bound = h-1;
        while (res.size() < h*w)
        {
            

            //顶部 注意if检查条件是跟方向相关的
            if(left_bound <= right_bound){
            for(int i=left_bound;i<=right_bound;i++){
                res.push_back(matrix[upper_bound][i]);
            }
            //参数更新
            upper_bound++;
        }
        //右侧
            if(upper_bound <= lower_bound){
            for(int i=upper_bound;i<=lower_bound;i++){
                res.push_back(matrix[i][right_bound]);
            }
            right_bound--;
        }

        //底部
            if(left_bound <= right_bound){
            for(int i=right_bound;i>=left_bound;i--){
                res.push_back(matrix[lower_bound][i]);
            }
            lower_bound--;
        }

        //左侧 从下到上：条件是上下的
            if(upper_bound <= lower_bound){          //i-- / i++留意
            for(int i=lower_bound;i>=upper_bound;i--){
                res.push_back(matrix[i][left_bound]);
            }
            left_bound++;
        }
        

        }
        return res;
        
    }
};