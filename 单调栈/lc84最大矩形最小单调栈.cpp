#include <iostream>
#include <vector>
#include <stack>
using namespace std;



class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        //单调栈维护第一个比之小的索引位置
        //然后一减就是底边长


        //但是需要算两边

        //双单调栈
        int n = heights.size();
        int s_max = 0;
        stack <int> s_r;

        stack <int> s_l;

        vector <int> i_r(n,0);
        vector <int> i_l(n,0);
                        //0要取等
        for(int i = n-1;i>=0;i--){

            while(!s_r.empty() && heights[i] <= heights[s_r.top()]){//比之大就弹栈
                s_r.pop();

            }
            
            if(!s_r.empty()){
                i_r[i] = s_r.top();
            }
            else{
                //如果没有，右侧的全部比他大，相当于到n才停下
                i_r[i] = n;
            }
            //元素索引入栈（分清是值还是索引
            s_r.push(i);

        }

        for(int i = 0;i<n;i++){

            while(!s_l.empty() && heights[i] <= heights[s_l.top()]){//比之大就弹栈
                s_l.pop();

            }
            
            if(!s_l.empty()){
                i_l[i] = s_l.top();
            }
            else{
                //如果没有，那么这一侧全部比他大，宽度 = n，标注一下
                //相当于一直到-1才停
                i_l[i] = -1;
            }
            //元素索引入栈（分清是值还是索引
            s_l.push(i);

        }

        //进行计算
        for(int i=0;i<n;i++){
            int w = i_r[i] - i_l[i] - 1;//右减左减1：3,4,5；4一个位置 = 5-3-1 = 1；
            int h = heights[i];

            if (w*h > s_max) s_max = w*h;


        }
        
        return s_max;

        
    }
};