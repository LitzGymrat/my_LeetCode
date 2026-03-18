#include <iostream>
#include <vector>

using namespace std;

  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if(!root) return true;
        //递归函数功能：判断root左子树和右子树是否为镜像
        return isMirror(root->left,root->right);
         
    }
    bool isMirror(TreeNode* left,TreeNode* right){
        //明确递归函数功能：判断两棵树是否互为镜像

        //先对两个树的根节点进行判断
        if(!left && !right) return true;//都为空，镜像
        if(!left || !right) return false;//一个空一个不空，不行

        if(left->val != right->val) return false;//值不同，不行

        //根节点都判断好了(这一层处理好了)，继续往下判断,下一层的递归调用 外层，内层
        return isMirror(left->left,right->right) && isMirror(left->right,right->left);
    }
};