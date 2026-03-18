#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
private:
    vector<int> memo;
public:
    int numSquares(int n) {
        memo.resize(n+1,-666);
        return dp(n);
    }
    int dp(int n){
        //base case
        //if(n == 1) return 1;//可以不要，n=1,sub_prob = 0,循环会算出来
        if(n == 0) return 0;
        // if(n < 0) return -1;保证有解，不需要特判-1

        if(memo[n] != -666) return memo[n];

        int res = INT_MAX;
            //循环条件：平方后<=n
        for(int i=1;i*i<=n;i++){
                //选择，状态转移
                

            //分解子问题：n - i*i,减掉一个平方数,+1不在这！

            int sub_prob = dp(n-i*i);
            //看子问题有没有解！（这里保证有解
            //if(sub_prob == -1) continue;

            res = min(res,sub_prob+1);//子问题+1步
        }
                        //看子问题有没有找到解
        memo[n] = res;
        //memo[n] = (res == INT_MAX) ? -1 : res;
        return memo[n];
    }
};