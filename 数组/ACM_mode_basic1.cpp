#include <iostream>
using namespace std;

//1.将核心算法封装：面向对象
class Solution{
public:
    int add(int a,int b){
        return a + b;
    }

};

int main(){
    //2.ACM模式：一直读取
    int a,b;
    Solution solution;
    //如果能够读到两个整数，就一直读取（直到EOF
    //（读取成功返回true，否则False）
    while(cin >> a >> b){
        cout << solution.add(a,b) << endl;
    }


    return 0;
}