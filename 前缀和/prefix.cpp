//前缀和：用于需要频繁计算区间累加和
#include <iostream>
#include <vector>
using namespace std;

//一维前缀和
class NumArray{
private:
    //维护一个前缀和数组
    vector<int> pre_sum;
public:
                    //引用传递
    void get_pre_sum(vector<int>& array){
        //获取数组长度
        int n = array.size();
        //前缀和从一开始。pre_sum[0] = 0。方便记录累加和
        pre_sum.resize(n+1,0);//调整为n+1长度
        for(int i=1;i<n+1;i++){
            //pre_sum[i]表示数组从第一个元素开始第几个数的累加和
            //前i个数
            pre_sum[i] = array[i-1] + pre_sum[i-1];

        }
    }
    //计算索引[left,right]的区间和
    int sum_range(int left,int right){
        //比如从索引2到5
        //就是第三个数到第六个数
        return pre_sum[right+1] - pre_sum[left];
    }

};

//二维前缀和
class NumMatrix{
private:
//维护一个二维前缀和数组
//<>里面表示vector内部维度的填充
    vector<vector<int>> pre_sum;
public:
    void get_pre_sum(vector<vector<int>>& matrix){
        //获取矩阵的长宽
        //.size给的是容器最外面的维度
        //[0]也就是向内取一个维度，得到内部向量的维度
        int m = matrix.size(),n = matrix[0].size();
        //同样把0的位置留出来，构建n+1 * m+1的前缀和矩阵
        pre_sum.resize(m+1,vector<int>(n+1,0));

        //进行计算
        for(int i=1;i<m+1;i++){
            for(int j=1;j<n+1;j++){        
                //每个矩阵(0,0,i,j)元素和                                            //0-idx约定转1-idx约定：减一                     
                pre_sum[i][j] = pre_sum[i-1][j] + pre_sum[i][j-1] - pre_sum[i-1][j-1] + matrix[i-1][j-1];
            
        }
        }

    }           //记住输入是0-idx约定就好
    int sum_region(int x_big,int y_big,int x_small,int y_small){
        //计算从(x_small,y_small)到(x_big,y_big)的矩阵累加和
        int result = pre_sum[x_big+1][y_big+1] + pre_sum[x_small][y_small] - pre_sum[x_small][y_big+1] - pre_sum[x_big+1][y_small];
        return result;
    }


};