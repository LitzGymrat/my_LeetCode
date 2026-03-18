#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        //把每个位置左右前缀和算出来】
        int len = nums.size();
         vector<int> L,R,answers;
        L.resize(len,0);
        R.resize(len,0);
        for(int i=1;i<len;i++){
            L[i] = L[i-1] + nums[i-1];
        }
        for(int i=len-2;i>=0;i--){
            R[i] = R[i+1] + nums[i+1];
        }
        //然后从左往右遍历看有没有
        int mid_idx = -1;
        for (int i=0;i<len;i++){
            if(L[i] == R[i]){
                mid_idx = i;
                break;
            }
            else{
            }

        }
        
        return mid_idx;
    }
};