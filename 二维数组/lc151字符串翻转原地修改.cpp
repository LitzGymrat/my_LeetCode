#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
        //原地修改:O(1)空间复杂度
class reverse_string_on_spot{
public:
    string reverse_string(string s){
        //1.处理多余空格：快慢双指针原地修改
        int slow = 0;
        for(int fast = 0;fast < s.size();fast++){
            //快指针找到下一个单词
            if(s[fast] != ' '){
                //慢指针对应前面原地填入单词的位置
                //如果不是开头，先加一个空格
                if(slow != 0){
                    s[slow++] = ' ';
                }
                //注意条件判断：先判断是否越界，然后直到fast读完这个单词到下一个空格
                while(fast < s.size() && s[fast] != ' ' ){
                    //原地搬运去掉多余空格
                    s[slow++] = s[fast++];
                }
            }

        }
        //截断多余部分
        s.resize(slow);




        //2.将字符串反转
        //reverse函数
        reverse(s.begin(),s.end());


        //3.将每个单词反转
        int start = 0;
        for(int i=0;i<=s.size();i++){
                //到达最后，或者遇到空格（必须先判定是否到达最后，防止越界
            if(i == s.size() || s[i] == ' '){
                reverse(s.begin() + start,s.begin()+i);
                //start重置为 i+1
                //空格的下一个：下一个单词的起始字母
                start = i + 1;
            }

            








        }
        

        return s;


    }





};