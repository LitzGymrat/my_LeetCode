#include <iostream>
#include <vector>
#include <stack>
#include <string>
#include <sstream>
using namespace std;

class Solution {
public:
    string simplifyPath(string path) {
        stringstream ss(path);//字符串流
        stack <string> st;
        //储存分割的字符串
        string part;

        //先把读入以/为分隔符读入

        //按照字符串实际情况选择操作
         //..返回上一级：如果不为空，弹栈；反之不动
        //.或者是空串：不动
        //其他：正常压栈
        while(getline(ss,part,'/')){
            if(part == ".."){
                if(!st.empty()) st.pop();
            }
            else if(part == "." || part == ""){
                continue;
            }
            else{
                st.push(part);
            }


        }
        

       
        string res = "";//初始化 = ""

        while(!st.empty()){
            //st.top()是更前的根目录，应该往前放
            //用/隔开
            // / 放在最前面，每次更新最前面都会有 /
            res = "/" + st.top() + res;
            st.pop();
        }
        //如果res是空串(根目录)输出/
        if(res.empty()) res = "/";
       
        return res;
    }
};