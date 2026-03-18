#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> res;
        res.resize(n,vector<int>(n,0));
        int cur = 1;
        int left_bound = 0,upper_bound = 0,right_bound = n-1,lower_bound = n-1;
        while(cur <= n*n){
            //顶部 注意if检查条件是跟方向相关的 
            //横向遍历，要切掉的是行，应该检查是否还有行剩余,否则会导致重复
            if(upper_bound <= lower_bound){
            for(int i=left_bound;i<=right_bound;i++){
                res[upper_bound][i] = cur;
                cur++;
            }
            //参数更新
            upper_bound++;
        }
        //右侧：纵向遍历，切掉的是列，检查是否还有列剩余
            if(left_bound <= right_bound){
            for(int i=upper_bound;i<=lower_bound;i++){
                res[i][right_bound] = cur;
                cur++;
                
            }
            right_bound--;
        }

        //底部
            if(upper_bound <= lower_bound){
            for(int i=right_bound;i>=left_bound;i--){
                res[lower_bound][i] = cur;
                cur++;
            }
            lower_bound--;
        }

        //左侧
            if(left_bound <= right_bound){          //i-- / i++留意
            for(int i=lower_bound;i>=upper_bound;i--){
                res[i][left_bound] = cur;
                cur++;
            }
            left_bound++;
        }




            
        }
        //。。return
        return res;
        
    }
};