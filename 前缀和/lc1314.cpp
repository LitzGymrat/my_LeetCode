#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        vector<vector<int>> pre_sum;
        int m = mat.size(),n = mat[0].size();
        pre_sum.resize(m+1,vector<int>(n+1,0));
        //先把前缀和算出来
        for (int i=1;i<m+1;i++){
            //憋复制循环了，容易忘记内部调整，手打即可。
            for (int j=1;j<n+1;j++){                                              //mat大小只有m*n，需要-1
            pre_sum[i][j] = pre_sum[i-1][j] + pre_sum[i][j-1] - pre_sum[i-1][j-1] + mat[i-1][j-1];
        }
        }
        //前缀和算出来了，再构建一个新的矩阵存储
        vector<vector<int>> answer;
        answer.resize(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                //计算出两个索引，但是记得处理边界
                int x1,x2,y1,y2;
                //采用min()，max()
                x1 = (i-k > 0) ? i-k : 0;
                y1 = (j-k > 0) ? j-k : 0;
                x2 = (i+k < m-1) ? i+k : m-1;
                y2 = (j+k < n-1) ? j+k : n-1;
                //开始提取子矩阵和并填充
                answer[i][j] = pre_sum[x2+1][y2+1] + pre_sum[x1][y1] -pre_sum[x2+1][y1] - pre_sum[x1][y2+1];
            
        }
        }





        return answer;
    }
};