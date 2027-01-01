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
    int ans=0;
    void dfs(TreeNode* root,int t,long long sum){
        if(!root)return;
        sum+=root->val;
        if(sum==t)ans++;
        dfs(root->left,t,sum);
        dfs(root->right,t,sum);
    }
    void dfso(TreeNode* root,int t){
        if(!root)return;
        dfs(root,t,0);
        dfso(root->left,t);
        dfso(root->right,t);
    }
    int pathSum(TreeNode* root, int targetSum) {
        dfso(root,targetSum);
        return ans;
    }
};