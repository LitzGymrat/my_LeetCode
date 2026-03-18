#include <iostream>
#include <vector>
#include <queue>
using namespace std;



class Solution {
private:
    queue <int> q;
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        //将索引存进来
        for(int i=0;i<tickets.size();i++){
            q.push(i);

        }

        int time = 0;

        while(true){
            int idx = q.front();
            //开始时ticket均大于0
            tickets[idx]--;
            time++;
            q.pop();

            if(tickets[k] == 0) return time;

            //如果没买完，回到队尾
            if(tickets[idx] > 0){
                q.push(idx);
            }


        }




        //维护时间变量，循环买票，如果第k个买完了就跳出
    }
};