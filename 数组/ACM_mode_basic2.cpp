#include <iostream>
#include <vector>
using namespace std;

class Solution{
public:
                    //传引用
    long long get_sum(vector <int>& nums){
        long long sum = 0;
        //加强版循环
        for (auto num : nums){
            sum += num;
        }
        return sum;
    }

};
int main(){
    //输入输出的加速魔法：
    //1.关闭cin cout和printf,scanf的同步（关了之后不能混用）
    ios::sync_with_stdio(false);

    //2.cin和cout解绑
    cin.tie(nullptr);
    //以防有多次的t输入.t：有几组数据
    int t;
    Solution solution;
    while(cin >> t){
        
        
        for(int i=0;i<t;i++){
            //n:数组元素个数
            int n;
            cin >> n;
            //构建动态数组
            vector<int> v1 = vector<int>(n);//其实就是类初始化构建函数
            //读取
            for(int j=0;j<n;j++){
                cin >> v1[j];
            }
            //计算结果
            cout << solution.get_sum(v1) << "\n";//"\n"稍快

        }







    }

    return 0;
}