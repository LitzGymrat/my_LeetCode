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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        //处理空的情况
        if(lists.empty()) return nullptr;
        else{
            return mergeKLists3(lists,0,lists.size()-1);
        }
    }
    ListNode* mergeKLists3(vector<ListNode*>& lists,int start,int end){

        //一个一个合并，会出现重复的
        //分治算法：不断递归分成左右两部分，分别去做合并

        //基本情况
        if(start == end) return lists[start];

        int mid = start + (end - start) / 2;

        //信任递归
        ListNode* left = mergeKLists3(lists,start,mid);
        //右侧从mid+1开始
        ListNode* right = mergeKLists3(lists,mid+1,end);
        

        //信任递归，做最后的合并
        return merge2List(left,right);
    }
    ListNode* merge2List(ListNode* l1,ListNode* l2){
        //合并两个升序链表
        ListNode dummy(-1);
        ListNode *p = &dummy;
        ListNode *p1 = l1;
        ListNode *p2 = l2;
        while(p1 != nullptr && p2 != nullptr){
            if(p1->val >= p2->val){
                p->next = p2;
                p2 = p2->next;
            }
            else{
                p->next = p1;
                p1 = p1->next;
            }
            p = p->next;
        }
        if(p1 != nullptr){
            p->next = p1;

        }
        else if(p2 != nullptr){
            p->next = p2;
        }

        return dummy.next;

    }
};