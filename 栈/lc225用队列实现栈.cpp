#include <iostream>
#include <queue>
using namespace std;
class MyStack {
    queue<int> q;
public:
    MyStack() {
        queue<int> q;
    }
    
    void push(int x) {
        //队列模拟栈？栈：只维护最后进入的栈顶元素
        //那就每次入队之后把前面的全部出队并且从重新从队尾入队
        //保证队首元素是最后进入了的
        q.push(x);
        for(int i=0;i<q.size()-1;i++){
            
            q.push(q.front());
            q.pop();
            
        }
    }
    
    int pop() {
        //保证栈不空
        int top = q.front();
        q.pop();
        return top;
    }
    
    int top() {
        //保证栈不空
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */