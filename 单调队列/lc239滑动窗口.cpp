#include <iostream>
#include <vector>
#include <deque>
using namespace std;

class Monotonic_queue{
private:
//双端队列
//两端O(1)修改查找
    deque <int> q;
public:
    Monotonic_queue(){

    }
    //1.push入且保证队首为最大值，单调递减排列
    void push(int n){       //不取等，和前面矩形面积计算不同，因为滑动窗口重复相等的元素也算数
        while(!q.empty() && n > q.back()){
            q.pop_back();

        }
        q.push_back(n);

    }


    //2.pop弹出窗口即将要滑过去的元素（需要检查
    void pop(int n){
        //如果n不是队首最大元素，那么在n后面的最大元素被添加的时候其已经被优化掉了
        //所以当且仅当这个要滑过去的元素是队首最大元素，才出列
        if(n == q.front()){
            q.pop_front();
        }


    }


    //3.获取最大值（返回队首元素）
    int max(){
        //有效操作
        return q.front();
    }

};


class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        Monotonic_queue window;

        int len = nums.size();

        vector<int> res;

        for(int i=0;i<len;i++){
            //开头：先填满最后一个格子前的格子
            if(i < k-1){
                window.push(nums[i]);
            }
            else{

                window.push(nums[i]);
                //push_back自动扩容!
                res.push_back(window.max());

                //把当前窗口最左侧元素丢掉，准备进入下一步如: 1,2,3 索引0 1 2：应该是 2- 3 + 1= 0.
                window.pop(nums[i-k+1]);

            }




        }
        return res;
        
    }
};