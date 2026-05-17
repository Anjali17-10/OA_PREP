#include<bits/stdc++.h>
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
int check(TreeNode* root , int x)
{
    int left=0 , right=0;
    if(root->left && (root->left->val) >=x)left =  1 + check(root->left , root->left->val);
    else if(root->left) left += check(root->left , x);
    if(root->right && (root->right->val) >=x) right = 1 + check(root->right , root->right->val);
    else if(root->right) right += check(root->right , x);
    return left + right ;
}
    int goodNodes(TreeNode* root) 
    {
        int ans = check(root , root->val);
        return ans+1;
    }
};
int main()
{
    /*
            3
           / \
          1   4
         /   / \
        3   1   5

    Good nodes = 4
    */

    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(1);
    root->right = new TreeNode(4);

    root->left->left = new TreeNode(3);

    root->right->left = new TreeNode(1);
    root->right->right = new TreeNode(5);

    Solution obj;

    cout << obj.goodNodes(root);

    return 0;
}