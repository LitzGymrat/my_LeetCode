#include <iostream>
#include <vector>
#include <stack>
using namespace std;




class Solution {
public:
    int trap(vector<int>& height) {
        
        int n = height.size();
        //一个存右侧比它大的最大
        
        
        vector<int> h_r(n,0);
        //一个存左侧比它大的最大
        vector<int> h_l(n,0);
        
        //右侧

        //初始化在循环外
        int h_max = 0;
        for(int i = n-1;i>=0;i--){

            
            //要找到比它大的才存
            if(h_max > height[i]) h_r[i] = h_max;    

            if(height[i] > h_max) h_max = height[i];

            

            

        }
        //左侧

        h_max = 0;
        for(int i = 0;i<n;i++){

            

            if(h_max > height[i]) h_l[i] = h_max;    

            if(height[i] > h_max) h_max = height[i];
        }

        int res = 0;
        for(int i=0;i<n;i++){

            if(h_r[i] != 0 && h_l[i] != 0){
                int h_min = min(h_r[i], h_l[i]);
                res += h_min - height[i];
            }

            
        }

        return res;
        
    }
};