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
private:
    vector<int> res;
public:
    vector<int> inorderTraversal(TreeNode* root) { 

        traversal(root);
        
        return res;
    }
    void traversal(TreeNode* root){
        if(root == nullptr) return;

        inorderTraversal(root->left);
        //中序
        res.push_back(root->val);

        inorderTraversal(root->right);

    }
};