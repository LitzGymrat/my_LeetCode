#include <iostream>
#include <vector>
#include <stack>
using namespace std;
class MinStack {
private:
    stack<int> st;
    stack<int> min_st;
public:
    MinStack() {
        stack<int> st;
        stack<int> min_st;
        
    }
    
    void push(int val) {
        //回溯
        //需要保存之前的最小值状态：先进后出的辅助栈
        st.push(val);
        //小于等于，入栈。会影响不同时间点最小值
        //检查栈顶之前先看空不空！
        if(!min_st.empty()){
            if(val <= min_st.top()){
            min_st.push(val);
        }
        }
        else{
            //如果为空的话，压栈
            min_st.push(val);
        }

    }
    
    void pop() {
        if(st.top() == min_st.top()) min_st.pop();
        st.pop();

    }
    
    int top() {
        return st.top();
        
    }
    
    int getMin() {
        return min_st.top();
    }
};


/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */