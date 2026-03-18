#include <iostream>
#include <vector>
#include <queue>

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
    vector<vector<int>> res;

public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(!root) return res;//如果是空树,root = nullptr，也会入队，q.empty不为真。所以要额外判断一次
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int size = q.size();
            //一个for循环处理一层之内
            vector<int> res_cur;
            for(int i=0;i<size;i++){
                
                
                TreeNode* cur = q.front();
                //for循环表示一层cur遍历过去，从这里记录值
                res_cur.push_back(cur->val);

                //出队记值

                //cur调出来就出列
                q.pop();
                //到下一层：
                //把当前层节点的下一左右分支节点放进来

                //入队不记

                if(cur->left) {
                    q.push(cur->left);
                    //放在if条件内！
                    // res_cur.push_back(cur->left->val);只是先入队，不是记录后续
                
                }
                if(cur->right) {
                    q.push(cur->right);
                    //放在if条件内！
                    // res_cur.push_back(cur->right->val);只是先入队，不是记录后续
                
                }



            }
            //一层结束，放一次
            res.push_back(res_cur);
            


        }
        return res;
    }
};