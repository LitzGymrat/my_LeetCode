#include <iostream>
#include <vector>
#include <queue>
using namespace std;

//最终的结果，能否直接计算？
//思考每一个人对最终结果的贡献，买一次票，时间+1
class Solution {

public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int time = 0;
        //在k前面的，时间 = min(tickets[k],tickets[i])
        //在k后面的，时间 = min(tickets[i],tickets[k]-1)//如果较大的话，因为在后面会少一次；不然一轮下来都耗费一个点的时间
        for(int i=0;i<k;i++){
            time += min(tickets[k],tickets[i]);
        }
        for(int i=k+1;i<tickets.size();i++){
            time += min(tickets[k]-1,tickets[i]);
        }
        //还有自身
        time += tickets[k];
        return time;
    }
};