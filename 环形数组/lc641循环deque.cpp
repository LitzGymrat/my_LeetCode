#include <iostream>
#include <vector>
using namespace std;

//维护两个指针first和rear
//数组开头和队尾的下一个位置



class MyCircularDeque {
private:
    int first;
    int rear;
    int capacity;
    vector<int> deque;

public:
    MyCircularDeque(int k) {
        first = 0;
        rear = 0;
        capacity = k+1;
        deque.resize(capacity);
        
    }
    
    bool insertFront(int value) {
        //先检查数组是否满
        if(isFull()) return false;
        //到队首前一位 + 环形取余

        //first插入时候：实时调整，先调整再插入
        //索引指针做减法的时候就要加上capacity防止负数
        first = (first - 1 + capacity) % capacity;
        deque[first] = value;
        //成功了返回true
        return true;
        
    }
    
    bool insertLast(int value) {
        if(isFull()) return false;
        //插入需要实时调整first 和 rear
        //rear是先插入再调整 
        
        deque[rear] = value;
        rear = (rear + 1) % capacity;
        return true;
    }
    
    bool deleteFront() {
        if(isEmpty()) return false;
        first = (first + 1) % capacity;
        return true;
    }
    
    bool deleteLast() {
        if(isEmpty()) return false;
                //+capacity取余，防止负数
        rear = (rear - 1 + capacity) % capacity;
        return true;
    }
    
    int getFront() {
        if(isEmpty()) return -1;
        return deque[first];

        
    }
    
    int getRear() {
        if(isEmpty()) return -1;//题干要求：空返回-1
                    //rear的前一个位置才是队尾元素
        return deque[(rear - 1 + capacity) % capacity];
        
    }
    
    bool isEmpty() {
        //二者相等空
        // if(first == rear) return true;
        // else{
        //     return false;
        // }
        //直接返回比较大小判断表达式
        return first == rear;
    }
    
    bool isFull() {
        //若满了。rear代表多出来的位置，下一个是first
        // if(first == (rear+1) % capacity){
        //     return true;
        // }
        // else{
        //     return false;
        // }

        //比较条件：直接返回比较大小判断表达式
        return first == (rear+1) % capacity;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */