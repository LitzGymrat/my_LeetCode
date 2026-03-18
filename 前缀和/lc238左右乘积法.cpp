#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        //其他元素乘积=左边积 * 右边积
        //两遍类似前缀和思想算出来，一个从左往右，一个从右往左
        int len = nums.size();
        vector<int> L,R,answers;
        L.resize(len,1);
        R.resize(len,1);
        //一左一右，实际上就是双头的前缀积！！！
        //注意左右边界完整遍历
        for(int i=1;i<len;i++){
            L[i] = L[i-1] * nums[i-1];
        }
        for(int i=len-2;i>=0;i--){
            R[i] = R[i+1] * nums[i+1];
        }
        //再组合起来
        answers.resize(len,1);
        for(int i=0;i<len;i++){
            answers[i] = R[i] * L[i];
        }
        
    }
};