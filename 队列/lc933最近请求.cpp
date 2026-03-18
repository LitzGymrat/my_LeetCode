#include <iostream>
#include <vector>
#include <queue>
using namespace std;


class RecentCounter {
private:
//构建成员变量queue
    queue <int> recent_calls;
public:
    RecentCounter() {
        //初始化一个队列
    }
    
    int ping(int t) {
    
            //入队
            recent_calls.push(t);
            //关键考察队首
            //使用while循环去删去多于3000的
            //新的t进来之后，计算t-3000，可能有多个都是需要去掉，使用while循环操作
            while(recent_calls.front() < t - 3000){
                recent_calls.pop();
            }
            return recent_calls.size();
        
        
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */