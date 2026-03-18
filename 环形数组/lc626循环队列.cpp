#include <iostream>
#include <vector>
using namespace std;
class MyCircularQueue {
private:
    int first;
    int rear;
    vector <int> cq;
    int capacity;
public:
    MyCircularQueue(int k) {
        capacity = k+1;
        cq.resize(capacity);
        first = 0;
        rear = 0;
    }
    
    bool enQueue(int value) {
        //队尾入列
        //入列检查是否满
        //再也不复制黏贴了。。。。
        if(isFull()) return false;
        cq[rear] = value;
        //rear先入列再调整
        rear = (rear + 1) % capacity;
        
        return true;

        
    }
    
    bool deQueue() {
        //队首出列
        //先检查
        if(isEmpty()) return false;
        first = (first + 1) % capacity;
        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;
        return cq[first];
    }
    
    int Rear() {
        if(isEmpty()) return -1;
        return cq[(rear - 1+ capacity) % capacity];
        
    }
    
    bool isEmpty() {
        return first == rear;
    }
    
    bool isFull() {
        return first == (rear + 1) % capacity;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */