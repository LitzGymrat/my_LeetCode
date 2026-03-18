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
        //不要陷入递归
        //明确递归函数的功能：传入一个链表，返回反转后的头节点
    ListNode* reverseList(ListNode* head) {
        //假如传入的链表是空或者只有一个节点。直接返回，就是需要的头节点
        if(head == nullptr || head->next == nullptr){
            return head;
        }

        

        //假设把后面的都翻转好，拿到新的头
        ListNode* new_head = reverseList(head->next);//reverseList功能就是把后面给反转好了

        //后面已经反转好了，就把第一个接上。
        //假设head是开始时的第一个节点，然后后面都已经reverseList(head->next)反转好了，再把第一个接上
        head->next->next = head;
        head->next = nullptr;

        return new_head;
        
    }
};


