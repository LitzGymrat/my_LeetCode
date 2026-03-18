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
    bool isPalindrome(ListNode* head) {
        //希望可以一一一步一步比较。
        //但是链表这里是单向的
        //所以先快慢指针找到中点，然后把后半部分反转
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            fast = fast->next->next;
            slow = slow->next;
        }

        //slow到中间了
        ListNode* prev = nullptr;
        while(slow){
            ListNode* next = slow->next;
            slow->next = prev;
            prev = slow;
            slow = next;
            
        }
        //后半部分翻转完毕

        //然后一一比对
        ListNode* left = head;
        ListNode* right = prev;

        //必须是while(right)
        //偶数情况下的问题：1->2->2<-1
        //左边：1->2->2 右边：nullptr<-2<-1会先到nullptr。
        while(right){
            if(left->val != right->val) return false;
            left = left->next;
            right = right->next;
        }
        

        return true;
    }
};