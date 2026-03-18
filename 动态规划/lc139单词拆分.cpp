#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
private:
    vector<int> memo;
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        memo.resize(s.size(),-1);

        return dp(s,0,wordDict);
    }   
    //功能：判断从start位置开始能不能完全匹配
    bool dp(string& s,int start,vector<string>& wordDict){
        //base case:遍历到末尾start == s.size():表明成功匹配/
        if(start == s.size()) return true;

        if(memo[start] != -1) return memo[start] == 1;//返回bool值类型

        //&word引用传字符串类型
        for(auto& word : wordDict){
            //每个单词进行遍历
            //看剩下长度够不够 不够就continue
            int len = word.size();
            if(len > s.size() - start) continue;
        
            //够长，尝试配对
            if(s.substr(start,len) != word) continue;

            //配对成功，继续往后尝试
            //这里只要有一个配对成功就返回true
            if(dp(s,start+len,wordDict)){
                memo[start] = 1;
                return true;
            }
            
        }
        //没找到，设为0
        memo[start] = 0;

        return false;
    }
};