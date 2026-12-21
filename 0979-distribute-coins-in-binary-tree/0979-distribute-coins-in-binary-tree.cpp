/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
  int   solve(TreeNode* root,int &count){
        if(root==NULL){
            return 0;
        }
        
         int a=solve(root->left,count);
        int b= solve(root->right,count);
         
         count=count+abs(a)+abs(b);
         return a+b+root->val-1;

    }
public:
    int distributeCoins(TreeNode* root) {
        int count=0;
        solve(root,count);
        return count;
    }
};