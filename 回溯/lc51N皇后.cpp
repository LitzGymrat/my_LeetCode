#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;


class Solution {
private:
    vector<vector<string>> res;
    vector<string> board;
public:
    vector<vector<string>> solveNQueens(int n) {
                        //字符串数组初始化：n个长度为n,都为.的字符串
        vector<string> board(n,string(n,'.'));
        backtrack(board,0);
        return res;
    }
    //从当前行开始填，把有效的填法放入res
    void backtrack(vector<string>& board,int row){   
        int n = board.size();
        //最后一行，row超出了，实际上，放入答案。
        if(row == n) {
            res.push_back(board);
            return;
        }
        //到最后一行结束
        
        //当前行，每一列去尝试填
        for(int col = 0;col < n;col++){
            //如果位置无效，跳过
            if(!isValidPosition(board,row,col)) continue;
            board[row][col] = 'Q';
            //有效，往下一行看
            backtrack(board,row+1);
            //看完撤销
            board[row][col] = '.';
        }
        
    }
private:
    bool isValidPosition(vector<string>& board,int row,int col){
        int n = board.size();
        //正上方检查
        for(int i=row;i>=0;i--){
            if(board[i][col] == 'Q') return false;
        }
        //斜右上方检查          for循环条件：逗号会出问题！i>=0, j<n   
//   → 先算 i>=0（结果丢掉）
//   → 再算 j<n（只用这个判断）
//   → i 变成负数也不停！💥

// i>=0 && j<n
//   → 两个条件都满足才继续 ✅

//现在是从当前位置开始检查，其实也可以。
        for(int i=row,j=col;i>=0 && j<n;i--,j++){
            if(board[i][j] == 'Q') return false;
        }
        //斜左上方检查
        for(int i=row,j=col;i>=0 && j>=0;i--,j--){
            if(board[i][j] == 'Q') return false;
        }

        return true;

    }
};