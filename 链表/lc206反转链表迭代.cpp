#include <iostream>
#include <vector>

using namespace std;

// /**
//  * Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        //迭代法，一个个翻转

        //三指针：cur,prev,next
        ListNode* cur = head;
        ListNode* prev = nullptr;
        while(cur){
            ListNode* next = cur->next;
            cur->next = prev;
            //更新prev
            prev = cur;
            //更新cur
            cur = next;
        }
        //最后返回prev：新的头指针
        return prev;
        
    }
};