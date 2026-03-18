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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        //归并链表，创建一个新的链表用于归并。
        //创建一个新的链表时
        //使用虚拟头节点简化边界判断
        ListNode dummy(-1);
        //p从虚拟头节点开始
        ListNode *p = &dummy;
        ListNode *p1 = list1;
        ListNode *p2 = list2;

        while(p1 != nullptr && p2 != nullptr){
            //比较p1,p2值大小，把小的放入
            if(p1->val >= p2->val){
                p->next = p2;
            //放完一个走一步
                p2 = p2->next;
        }
            else{
                p->next = p1;
                p1 = p1->next;
            }
            //p一直向前!!!!!!!!!
            p = p->next;
        }

        


        //最后看谁还没遍历完，接上去
        if(p1 != nullptr){
            p->next = p1;
        }
        else if(p2 != nullptr){
            p->next = p2;
        }

        //返回虚拟头结点的下一个
        return dummy.next;
    }
};