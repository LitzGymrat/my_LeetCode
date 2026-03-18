#include <iostream>
#include <vector>
#include <string>
using namespace std;

class reverse_string{
public:
    string reverse_s(string s){
        //1.将单词提取出来

        //使用字符串数组
        vector<string> words;
        string word = "";
        for(auto c : s){
            //字符采用单引号''
            //遍历字符，如果是空格
            if(c == ' '){
                //如果不空(刚读完上一个单词到第一个空格)，就把word加进去
                if(!word.empty()){
                    words.push_back(word);
                    //调整为空，不读多余空格
                    word = "";
                }
                else{
                    
                }

            }
            else{
                //不是空格，把字符放进word字符串
                word += c;
            }
        }
        //处理最后一个单词（因为前面遇到空格才Push_back，如果最后没空格的话，最后一个单词在循环中没放进来。
        if(!word.empty()){
                    words.push_back(word);
                }
    

        //2.倒序重新构建
        string res;
                //从后往前
        for(int i=words.size()-1;i>=0;i--){
            res += words[i];//words vs word
            //最后一个不加空格：i != 0
            if(i != 0){
                res += " ";
            }

        }
        return res;
    }
    


};