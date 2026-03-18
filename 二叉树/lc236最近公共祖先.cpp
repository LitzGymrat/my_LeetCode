#include <iostream>
#include <vector>
#include <unordered_map>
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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        //明确递归功能：给定根节点，p,q返回最近公共祖先
        //考虑基本情况

        //1.空
        if(!root) return nullptr;
        //2.root就是p/q
        if(root == q || root == p) return root;

        //3.到左侧，右侧递归查找
        TreeNode* left = lowestCommonAncestor(root->left,p,q);
        TreeNode* right = lowestCommonAncestor(root->right,p,q);

        //4.三种情况：都找到，左侧找到，右侧找到
        //left && right!左右都找到了，不一定一样！不是Left == right
        if(left && right) return root; //还是返回root
        else{
            //返回非空的那个
            return left ? left : right;
        }


        
    }
};