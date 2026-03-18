#include <iostream>
#include <vector>
#include <sstream>
using namespace std;


//字符串流解法：简洁。O(n) O(n),内存时间开销都大，了解一下。
class reverse_string{
public:
    string reverse_s(string s){
        string word = "";
        string result = "";
        //字符串流：像读键盘一样读写字符串
        stringstream ss(s);//初始化
        //一直读，读到一次空格停止，算一次。
        while(ss >> word){
            //后读到的单词放前面
            //每次加空格，第一次(result为空)的空格导致后面右边一直有个空格
            result = word + " " + result;


        }
        //如果不是空，去掉最后空格
        if(!result.empty()){
            result.pop_back();
        }

        return result;
    }

};