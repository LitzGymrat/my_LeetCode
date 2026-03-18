#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int maxArea(vector<int>& height) {
        //双指针左右夹逼
        int left = 0;
        int right = height.size()-1;
        int max_area = 0;
        int s = 0;
        while(left < right){
            int h = min(height[left],height[right]);
            int w = right - left;
            s = w * h;
            max_area = max(s,max_area);

            //双指针：移动哪边，以及移动的条件是关键
            //关键：移动长板没用！！！！！高度受限于短板，宽度减小，动长板，面积必定减小
            //只有移动短板，才有机会！！！！！！！！！！！！
            //移动长/短板：宽度减小。短板决定上限，移动短板

            if(height[right] > height[left]){
                left++;
            }
            else{
                right--;
            }

            

        }
        return max_area;
        
    }
};