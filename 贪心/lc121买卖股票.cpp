#include <iostream>
#include <vector>
#include <stack>
using namespace std;


class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //贪心：维护最低价格，每一步计算利润
        int min_price = INT_MAX;
        int max_profit = 0;

        for(auto price : prices){
            //最大利润
            max_profit = max(max_profit,price - min_price);
            //最低价格
            min_price = min(price,min_price);

            
        }
        return max_profit;
    }
};