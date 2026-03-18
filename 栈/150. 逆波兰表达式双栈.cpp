#include <iostream>
#include <vector>
#include <stack>
#include <cctype>
#include <string>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        //一个栈存数字，一个指针遍历?
        stack<int> st;
        for(int i=0;i<tokens.size();i++){
            string cur = tokens[i];
            if(cur == "+" || cur == "-" || cur == "*" || cur == "/"){
                //是运算符，弹出最新的两个数运算
                //注意顺序：后进先出
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();
                if(cur == "+") st.push(a+b);
                else if(cur == "-") st.push(a-b);
                else if(cur == "*") st.push(a*b);
                else if(cur == "/") st.push(a/b);
            }
            else{
                //是数字，入栈：使用stoi转换字符串为整型 include <string>
                st.push(stoi(cur));
            }
        }


        return st.top();
        
    }
};

