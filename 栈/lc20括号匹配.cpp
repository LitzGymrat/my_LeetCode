#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack <char> st;

        for(char c : s){
            //遇到左括号入栈
            if(c == '(' || c == '[' || c == '{'){
                st.push(c);
            }
            else{
                //匹配前先判断栈是否为空。。。以免未定义行为    ```
                //要先判定栈是否为空再进入判断
                if(st.empty()) return false;
                //栈不空：是否匹配
                if(c == ')' && st.top() != '(') return false; 
                if(c == ']' && st.top() != '[') return false; 
                if(c == '}' && st.top() != '{') return false; 
                st.pop();

            }
        }
        return st.empty();
    }
};