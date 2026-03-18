#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;


class Solution {
public:
    string minWindow(string s, string t) {
        //滑动窗口框架          最小子串的起始索引    长度
        int right = 0,left = 0,start = 0,len = INT_MAX;
        int valid = 0;
        //看需要的数据结构，构建窗口
        unordered_map <char,int> window;
        unordered_map <char,int> need; 
        for(auto c : t){
            need[c]++;
        }
        while(right < s.size()){
            //左闭右开
            char c = s[right];
            window[c]++;
            //进入
            right++;
            if(need.count(c)){
                //一个一个字母去对应
                if(window[c] == need[c]){
                    valid++;
                }



                if(valid == need.size()){
                    //有效字母数量够了，更新长度
                    //要的是最小的
                    if(right - left < len) {
                        start = left;
                        len = right - left;
                    }
                        
                }
            }
            //什么时候缩小窗口:找到一个符合条件的，目标找最小。符合条件之后开始缩小
            while(valid == need.size()){


                //每次缩小前，扩大后都需要检查长度更新！
                if(right - left < len) {
                        start = left;
                        len = right - left;
                    }


                char c = s[left];
                left++;
                //看是否是相关的字母
                if(need.count(c)){
                    //valid是有效字母对应个数（去重之后）
                    //不是每次窗口减一个就减去valid，一定是不符条件之后
                    //刚好等于，再减去一个，字母就不对应了/
                    if(window[c] == need[c]){
                        valid--;
                    }
                    window[c]--;
                    
                    
                }
            }

        }
        return (len == INT_MAX) ? "" : s.substr(start,len);
    }
};