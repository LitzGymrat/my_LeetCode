#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class MyQueue {
//双栈辅助：达成栈顶维护元素的转换
//原来维护的是队尾，转换之后维护队首
private:
    stack <int> s1;
    stack <int> s2;

public:
    MyQueue() {
        //初始化两个栈
    }
    
    void push(int x) {
        s1.push(x);
    }
    
    int pop() {
        //队首出列
        //要利用s2，先调用peek保证栈非空
        peek();
        int top_n = s2.top();
        s2.pop();
        return top_n;
        
    }
    //看队首元素（最早入栈
    int peek() {
        //看s2空不空
        if(s2.empty()){
            //将s1一一压到s2
            while(!s1.empty()){
                s2.push(s1.top());
                s1.pop();
            }
        }
        else{

        }
        //保证操作有效
        return s2.top();
        
    }
    
    bool empty() {
        return s2.empty() && s1.empty();
        
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */