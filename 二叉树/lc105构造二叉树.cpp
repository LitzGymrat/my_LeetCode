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
private:
    unordered_map<int,int> map;
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        //预处理一遍中序，方便找到中序中根的位置
        
        for(int i=0;i<inorder.size();i++){
            //方便查根节点在中序中的位置
            map[inorder[i]] = i;
        }
        return build(preorder,inorder,0,preorder.size()-1,0,inorder.size()-1);
        
    }
    TreeNode* build(vector<int>& preorder, vector<int>& inorder,int pstart,int pend,int istart,int iend){
        //递归功能：给定前序，中序以及相应信息区间(子树的范围)，返回树的根节点
        //基本情况：i和p都可以
        if (pstart > pend) return nullptr; 

        // TreeNode* root;
        // //1.前序的第一个即为目前的根
        // root->val = preorder[pstart];

        //定义要new一个新指针！
        int root_val = preorder[pstart];

        TreeNode* root = new TreeNode(root_val);

        

        //关键：求出左右子树的大小
        int root_idx = map[root_val];
        
        
        //2.只要找到中序中根的位置，即可得到左右子树大小
        int left_size = root_idx - istart;
        //3.root层处理好，往下递归调用即可    前序：根-左-右,pstart+1即为左子树的根  中序：左-根-右:左子树从最左端开始到root_idx -1
                                                //从pstart+1到pstart+left_size。大小为left_size
        root->left = build(preorder,inorder,pstart+1,pstart+left_size,istart,root_idx-1);
        root->right = build(preorder,inorder,pstart+1+left_size,pend,root_idx+1,iend);



        return root;

    }
};