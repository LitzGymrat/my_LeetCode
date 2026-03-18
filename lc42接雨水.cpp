#include <iostream>
#include <vector>
#include <stack>
using namespace std;




class Solution {
public:
    int trap(vector<int>& height) {
        //两个栈，一个存左侧第一个比他高，一个存右侧第一个比他高
        stack <int> s_l,s_r;
        int n = height.size();
        vector<int> h_r(n,0);
        vector<int> h_l(n,0);
        
        //右侧
        for(int i = n-1;i>=0;i--){

            while(!s_r.empty() && height[i] >= s_r.top()){
                s_r.pop();
            }

            h_r[i] = (s_r.empty())? 0 : s_r.top();

            s_r.push(height[i]);

        }
        //左侧
        for(int i = 0;i<n;i++){

            while(!s_l.empty() && height[i] >= s_l.top()){
                s_l.pop();
            }

            h_l[i] = (s_l.empty()) ? 0 : s_l.top();

            s_l.push(height[i]);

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