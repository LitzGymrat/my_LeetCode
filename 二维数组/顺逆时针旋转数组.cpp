#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
//原地旋转
class matrix_rotate{
public:                                         //方形矩阵:引用传递,修改原矩阵，否则是副本。
    void rotate_clock_wise(vector<vector<int>>& matrix){
         //先对角线交换，再左右翻转
         int n = matrix.size();
         for (int i=0;i<n;i++){
            //j从i开始：对角线的翻转
            for(int j=i;j<n;j++){
                //swap进行交换，等价于构建临时变量temp
                swap(matrix[i][j],matrix[j][i]);

            }
         }         
         //对每一行进行处理
         //需要修改值，引用传递
         for(auto& row : matrix){
            reverse(row.begin(),row.end());
         }


    }
    //逆时针
    void rotate_counter_clock_wise(vector<vector<int>>& matrix){
         //先对角线交换，再上下翻转
         int n = matrix.size();
         for (int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                //swap进行交换，等价于构建临时变量temp
                swap(matrix[i][j],matrix[j][i]);

            }
         }         
         //直接整个矩阵沿着列维度方向进行翻转
         reverse(matrix.begin(),matrix.end());

    }


    
};