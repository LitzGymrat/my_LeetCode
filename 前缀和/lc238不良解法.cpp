#include <iostream>
#include <vector>
using namespace std;
//1.前缀积思想求出所有数的积
//2.对零进行计数，分为：没有0；一个0；多于一个0的情况
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        int len = nums.size();
        vector<int> pre_product;
        pre_product.resize(len,1);
        vector<int> answers;
        int num_0 = 0;
        int idx_of_0 = -1;
        for (int i = 0;i<len;i++){
            if(nums[i] == 0){
                //只有一个0，找出相应的索引，然后继续往后乘
                //需要往后跳一个,但是为了后面计算能够继续乘下去，需要把那个0的位置前缀的积填上
                num_0++;
                idx_of_0 = i;
                if(i > 0){
                    pre_product[i] = pre_product[i-1];
                }
                else{

                }
                
                // 不需要i++;for 循环会自动往后跳
                
                if(num_0 > 1){
                    answers.resize(len,0);
                    return answers;
                }
                continue;
            }
            else{
                //分一下i=0
                if(i == 0){
                    pre_product[i] = nums[i];
                }
                else if(i > 0){
                    pre_product[i] = pre_product[i-1] * nums[i];
                }
            }

        }
        int total_product = pre_product[len-1];
        //答案数组，所有数组都要先初始化，以免出现空数组访问，未定义行为
        answers.resize(len,0);
        //现在理论上算出了1.无0情况下所有的积；2.有一个0情况下，除了零之外的积
        if(num_0 == 0){
            for(int i=0;i<len;i++){
                answers[i] = total_product / nums[i];
            }
            return answers;
        }
        else{
            for(int i=0;i<len;i++){
                if(i == idx_of_0){
                    answers[i] = total_product;
                }
                //else vs else if 分支？
                //如果else if没有覆盖全的话，编译到有时候会没有返回值
                //if配套else。
                else{
                    answers[i] = 0;
                }
            }
            return answers;
        }
    }
};