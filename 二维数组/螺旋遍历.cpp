#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


//按照顺时针方向螺旋遍历读取
class spiral_order{
public:
    void Spiral(vector<vector<int>>& matrix){
        int h = matrix.size();//长(高)
        int w = matrix[0].size();//宽
        int left_bound = 0,right_bound = w - 1,lower_bound = h - 1,upper_bound = 0;
        vector<int> res;
        //完成遍历后，res(一维数组)尺寸 = h*w
        while(res.size() < h*w){
            //一：顶部从左往右
            if(upper_bound <= lower_bound){
                                    //两个边界都要覆盖到，用<=
                for(int i=left_bound;i <= right_bound;i++){
                    res.push_back(matrix[upper_bound][i]);
                }
                //顶部走完一次，顶格下移一位
                //顶格下移是自增！
                //向下移动，行号变大
                upper_bound++;
            }

            //二：最右侧从上往下
            //条件：上边界<=下边界。索引问题
            if(right_bound >= left_bound){
                for(int i=upper_bound;i <= lower_bound;i++){
                    res.push_back(matrix[i][right_bound]);
                }
                //最右端列走完一次，最右端左移一位
                right_bound--;
            }

            //三：底部部从右往左
            if(upper_bound <= lower_bound){
                                        //循环边界取等。
                for(int i=right_bound;i >= left_bound;i--){
                    res.push_back(matrix[lower_bound][i]);
                }
                //底部走完一次，底格上移一位：自减
                //向上移动，行号变小
                lower_bound--;
            }

            //二：最左侧从下往上
            //条件：上边界<=下边界。索引问题
            if(right_bound >= left_bound){
                for(int i=lower_bound;i >= upper_bound;i--){
                    res.push_back(matrix[i][left_bound]);
                }
                //最左端列走完一次，最左端右移一位
                left_bound++;
            }




        }
    }


};