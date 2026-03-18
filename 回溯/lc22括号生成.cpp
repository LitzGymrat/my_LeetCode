#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;


class Solution {

private:
    vector<string> res;
    string track;
public:
    vector<string> generateParenthesis(int n) {
        backtrack(n,0,0);

        return res;
    }
private:    //功能，给定上限，以及现在的左，右括号数量，返回所有有效组合
    void backtrack(int n,int left,int right){

        //终止条件：数量到了
        if(left + right == 2*n){
            res.push_back(track);
            return;
        }

        //剪枝：有条件地做选择加括号
        if(left < n){
            //左边没到n可以加
            track.push_back('(');
            backtrack(n,left+1,right);
            track.pop_back();
        }
        //右边少，可以加
        if(right < left){
            track.push_back(')');
            backtrack(n,left,right+1);
            track.pop_back();
        }


    }
};