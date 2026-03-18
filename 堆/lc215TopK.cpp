#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {


        //维护大小为k的小顶堆
        priority_queue<int,vector<int>,greater<int>> minheap;
        for(auto n : nums){
            minheap.push(n);
            if(minheap.size() > k) minheap.pop();//堆大小超过k，弹出最小的
        }
        return minheap.top();
        
    }
};