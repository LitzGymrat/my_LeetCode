#include <iostream>
#include <vector>
#include <stack>
using namespace std;


class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> res(n,0);
        stack <int> s;
        //算出单调栈
        //倒序遍历:n-1到0！
        for(int i=n-1;i>=0;i--){
            //while:弹出所有小于等于的！                          //s.top()是相应最大索引                      
            while(!s.empty() && temperatures[i] >= temperatures[s.top()]){
                s.pop();
            }


            //不同的是把索引差值给存进结果数组    
            res[i] = (s.empty()) ? 0 : s.top() - i; 

            //比较还是一样，但是换成索引入栈，索引就是相应要的索引
            s.push(i);

            


        }

        return res;
        
        
    }
};