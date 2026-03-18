#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;

class Solution {
private:
    vector<int> dx = {0,0,1,-1};
    vector<int> dy = {1,-1,0,0};
    //遍历的时候，一对dx[i]，dy[i]表示一个方向
public:
    bool exist(vector<vector<char>>& board, string word) {
        //每个点去做尝试
        //外面遍历行
        for(int i=0;i<board.size();i++){
            //内层遍历列
            for(int j=0;j<board[0].size();j++){
                if(backtrack(board,word,i,j,0)) return true;
            }
        }
        
        return false;
    }                                               //引用传值。
    bool backtrack(vector<vector<char>>& board,string& word,int x,int y,int index){
        //是一个一个字符去比对的
        //终止条件：index = word.size()
        if(index == word.size()) return true;

        int m = board.size();
        int n = board[0].size();
        //检查边界
        if(x >= m || y >= n || x < 0 || y < 0) return false;

        //检查当前字符匹配与否
        if(word[index] != board[x][y]) return false;

        //匹配，当前来过了，标记一下
        board[x][y] = '#';

        //继续以这个点为基准四周遍历
        for(int i=0;i<4;i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(backtrack(board,word,nx,ny,index+1)) {
                //选择完了撤销
                //找到了，调回去
                board[x][y] = word[index];
                return true;
            }

            
        }
        //没找到，调回去
        board[x][y] = word[index];
        return false;

    }
};