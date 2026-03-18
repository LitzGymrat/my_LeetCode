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
    ListNode* reverseKGroup(ListNode* head, int k) {
        //明确递归功能：将以head为头的链表k个一组反转，如果不足k个不反转，然后返回新的头节点


        //考虑边界情况（base case)
        //一个节点或者空节点，直接返回原来的头节点
        if(head == nullptr || head->next == nullptr) return head;

        //只考虑第一层，以及处理好的后面的。

        //检查是否够k个
        ListNode* a = head;
        ListNode* b = head;


        //b要走到下一个k个开始

        //检查前K个
        for(int i=0;i<k;i++){
            //数量不够就不反转

            //最后一步走之前不能是nullptr！
            if(b == nullptr) return head;
            //1-2-3-nullptr.n个节点，能走n-1次

            //刚好走到下一部分开始
            b = b->next;
        }
        //
        //返回前k个的新头节点
        ListNode* new_head = reverseKNodes(a,k);//先处理前K个。(已经检查过了)

        //把后面反转好（递归函数的功能，然后接上去

        //后面片段的新头节点
        ListNode* last  = reverseKGroup(b,k);

        //把前面的接上去

        //不需要循环，a到了尾部，就是尾节点指向nullptr

        // a = new_head;
        // for(int i=0;i<k-1;i++){  //0一次，1一次，2一次，k=3有三次，但是只需要走两步。k-1
        //     a = a->next;
        //     //a走到前K个的最后一个
        // }
        // a->next = last;

        a->next = last;
        
        return new_head;
    }
    ListNode* reverseKNodes(ListNode* head, int k){
        //反转前k个，前面已经检查过了。所以直接转。

        ListNode* prev = nullptr;
        ListNode* cur = head;
        while(k > 0){
            ListNode* next = cur->next;
            cur->next = prev;
            //先更新cur->next,再更新prev
            prev =cur;
            cur = next;
            k--;
        }
        return prev;

    }
};