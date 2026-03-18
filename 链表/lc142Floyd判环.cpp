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
    ListNode *detectCycle(ListNode *head) {
        ListNode* fast = head;
        ListNode* slow = head;
            //fast本身先做判断，防止fast->next无意义。
        while(fast != nullptr && fast->next != nullptr){
            fast = fast->next->next;
            slow = slow->next;

            if(fast == slow){
                //slow回到原点
                slow = head;
                

                while (fast != slow)
                {
                    slow = slow->next;
                    fast = fast->next;
                }

                //再次相遇，就是环的入口
                return slow;
                



            }





        }

        return NULL;
        
    }
};