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
    bool hasCycle(ListNode *head) {
        //一快一慢遍历
        ListNode* fast = head;
        ListNode* slow = head;
        while(fast != nullptr && fast->next != nullptr) { //考虑fast本身以及fast->next到nullptr的情况。。。。
            fast = fast->next->next;
            slow = slow->next;
            //如果有环，二者必相遇
            if(fast == slow) return true;
        }

        return false;
        
    }
};