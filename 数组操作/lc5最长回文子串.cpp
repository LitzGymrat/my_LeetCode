#include <iostream>
#include <vector>
#include <string>
using namespace std;




class Solution {
private:
    string expandPalindrome(string& s,int left,int right){
        //沿着奇数/偶数情况的中心展开，判断回文子串
        
        //加上越界条件，不然如果整串都是回文，会越界访问
        while(left >= 0 && right < s.size() && s[left] == s[right]){
            
                left --;//left往左走
                right++;//right往右走
            
            
        }
        //出来的时候已经不满足left < right
        //直接返回需要的子串 //不是传两头，传起点和长度

        //不是++left!，left还要参与后面运算，前面不可用自增

        //也可以返回长度而非字符串，更省空间

        return s.substr(left+1,right-left-1);

    }
public:
    string longestPalindrome(string& s) {

        
        

        

        string res = "";
        for(int i=0;i<s.size();i++){
            //每个点，分奇数和偶数的回文子串进行计算

            string s_odd = expandPalindrome(s,i,i);
            string s_even = expandPalindrome(s,i,i+1);//偶数情况的中心是i,i+1

            if(s_odd.size() > res.size()) res = s_odd;
            if(s_even.size() > res.size()) res = s_even;







        }
        return res;
    }
};