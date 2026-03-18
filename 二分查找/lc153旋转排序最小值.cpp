#include <iostream>
#include <vector>
#include <stack>
using namespace std;


class Solution {
public:
    int findMin(vector<int>& nums) {

        //12345-- 34512

        //最小值一定在左侧那组，二分查找比较nums[mid]和nums[right]

        int left = 0,right = nums.size()-1;

        while(left < right){

            int mid = left + (right - left) / 2;

            if(nums[mid] > nums[right]){
                //最小值在左边，但是肯定不是mid
                left = mid+1;
            }
            //元素值互不相同
            else if(nums[mid] < nums[right]){
                //两个数都在左侧那组，最小值可能是mid。

                right = mid;
            }


        }
        //最后left =right
        return nums[left];
        
    }
};