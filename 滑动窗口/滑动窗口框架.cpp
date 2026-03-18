#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;
//滑动窗口：处理子串问题

class slide_window{

public:
    void sliding_window(string s){
        // 用合适的数据结构记录窗口中的数据，根据具体场景变通
        // 比如说，我想记录窗口中元素出现的次数，就用 map
        // 如果我想记录窗口中的元素和，就可以只用一个 int
    unordered_map<char,int> window; 
    //初始化之后是0？

    //窗口扩大
    //本质：双指针，left,right
    int left = 0,right = 0;
    
    //左闭右开
    while(right < s.size()){
        char c = s[right];
        //更新数据
        //window.add(c)
        window[c]++;
        right++;
        

    }


    //更新数据


    //判断窗口收缩
    while(1){
        char d = s[left];
        //更新数据
        //window.remove(d);
        if(window.count(d)){
            
        }
        left++;

    }

    


    }

};