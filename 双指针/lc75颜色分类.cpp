#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    void sortColors(vector<int>& nums) {
        //颜色分区。
        //p0,p2是开区间边界。下一位。
        int p0 = 0,p2 = nums.size()-1,cur = 0;


        //小于等于p2:p2位置也需要处理。p2保证是右侧为2./
        //开区间。
        while(cur <= p2){
            if(nums[cur] == 0){
                //交换
                //p0代表0部分的右一位
                swap(nums[p0],nums[cur]);
                //交换过后可以继续走，因为p0那里的值，Cur已经走过了
                //nums[p0]只能是1
                p0++;
                cur++;
            }
            else if(nums[cur] == 0){
                swap(nums[p2],nums[cur]);
                //但是p2的值不知道是什么。
                //要再走一轮再更新
                p2--;
            }
            //是1的话直接继续走
            else{
                cur++;
            }
        }

        
    }
};