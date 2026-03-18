#include <iostream>
#include <vector>

using namespace std;

//观察题目：
//数组元素范围：1---n只有一个重复的数。长度n+1
//元素可能可以做操作。跟索引产生映射
//O(1)额外空间，不改变原来数组
//重复：Floyd判圈算法：链表成环

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = nums[0],fast = nums[0];
        //先走一次，进入循环
        do{
            //n+1个节点（跳转）但是只有n个索引，必然成环
            //？有待理解。
            slow = nums[slow];
            fast = nums[nums[fast]];

        }while(slow != fast);
        //
        //到了之后再来，找到环的入口（头尾相接的地方）
        slow = nums[0];
        while(slow != fast){
            slow = nums[slow];
            fast = nums[fast];
        }
        return slow;
        
        
    }
};