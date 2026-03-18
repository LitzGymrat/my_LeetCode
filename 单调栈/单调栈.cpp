#include <iostream>
#include <vector>
#include <stack>
using namespace std;


vector <int> calculate_greater_element(vector <int>& nums){

    int len = nums.size();
    vector <int> res(len);
    stack <int> s;

    //倒序遍历
    for(int i=len-1;i>=0;i--){
                        //把比当前数字小于等于的的弹出来
        while(!s.empty() && nums[i] >= s.top()){
            //最新放的马上就要用
            //后进先出

            

            //保证栈中始终都是从小到大的排列并且最小的大于现在的nums[i]，永远如此
            s.pop();
        }

        res.push_back((s.empty()) ? -1 : s.top());
        
        //放入nums[i]，为s中最小的
        s.push(nums[i]);

        




    }

    


}