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
    long long pathSum(TreeNode* root, long long targetSum) {
        //二叉树递归思路：分成root和左右子树计算(分治)
        long long count = 0;
        //路经总和：从当前root出发的路经总和，和左右子树出发的路径总和

        //特判空树
        if(!root) return 0;
        count += rootSum(root,targetSum);

        count += pathSum(root->left,targetSum);

        count += pathSum(root->right,targetSum);


        return count;
    }
    long long rootSum(TreeNode* root, long long targetSum){
        //同样的：二叉树左右子树递归
        long long count = 0;
        //计算【从root出发】的路径数量
        if(!root) return 0;
        //传入保证不为空,才怪！！！！！！！！！！！！！！！！！！！
        //虽然前面Path函数有判断，但是双重递归，递归调用自己！，也可能传入空！！！！
        if(targetSum - root->val == 0) count++;
        //这一层还没到，往下递归,传入targetSum减去该层的root->val
        count += rootSum(root->left,targetSum - root->val);
        count += rootSum(root->right,targetSum - root->val);
        return count;
    }
};