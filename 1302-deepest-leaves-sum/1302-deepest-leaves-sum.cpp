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
public:

    int maxDepth(TreeNode* root){
        if(!root){
            return 0;
        }
        return 1+max(maxDepth(root->left),maxDepth(root->right));
    }

    void solve(TreeNode* root,int cnt,int maxi,int &sum){

        if(!root){
            return;
        }

        if(!root->left && !root->right && cnt==maxi){
            sum+=root->val;
        }

         solve(root->left,cnt+1,maxi,sum);
         solve(root->right,cnt+1,maxi,sum);

    }    
    int deepestLeavesSum(TreeNode* root) {
        int maxi = maxDepth(root);
        int cnt = 1;
        int sum = 0;

         solve(root,cnt,maxi,sum);
         return sum;
    }
};