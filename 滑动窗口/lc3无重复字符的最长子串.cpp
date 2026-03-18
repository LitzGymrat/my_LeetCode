#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map <char,int> window;
        int left = 0,right = 0,len = 0;
        while(right < s.size()){
            char c = s[right];
            //没有重复，检查更新
            // if(!window.count(c)){
            //     len = max(len,right - left);
            // }这里也可以不更新，因为后面如果不重复的话，执行到下面也会更新。。
            window[c]++;

            
            right ++;



            //应该是 重复的话，就缩小
            while(window[c] > 1){
                char d = s[left]; //用d而非c1。
                window[d]--;
                left++;
            }
            //缩完了检查更新
            len = max(len,right - left);







        }
        return len;
    }
};