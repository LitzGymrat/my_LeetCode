#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;

class Solution {
private:
    vector<vector<string>> res;
    vector<string> track;
public:
    vector<vector<string>> partition(string s) {
        backtrack(s,0);
        return res;
    }
    //递归函数功能：从start开始切割字符串，向res中填全部切法。
    void backtrack(string& s,int start){
        //start到头了，返回值
        if(start == s.size()){
            res.push_back(track);
            return;
        }

        //遍历
        for(int i=start;i<s.size();i++){
            //从start开始切出的子串！
            string sub = s.substr(start,i- start + 1);//切出的子串:长度 = i - start + 1
            //不是回文，中止
            if(!isPalindrome(sub)) continue;

            //是回文，做选择，加入路径
            track.push_back(sub);


            //递归往后面看，切剩下的
            backtrack(s,i+1);

            //撤销选择
            track.pop_back();
        }
    }
    //判断回文
    bool isPalindrome(string& s){
        int left = 0;
        int right = s.size()-1;
        while(left < right){
            if(s[left] != s[right]) return false;
            left++;
            right--;

        }
    }
};