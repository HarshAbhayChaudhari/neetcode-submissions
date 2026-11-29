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
    void recursion(TreeNode*root, int maxi, int &ans){
        if(root == nullptr)return;
        if(maxi<=root->val)ans++;
        maxi = max(root->val, maxi);
        //vec.push_back(num);
        recursion(root->left, maxi, ans);
        recursion(root->right, maxi, ans);
        //vec.pop_back();
    }
    int goodNodes(TreeNode* root) {
        vector<int>vec;
        vec.push_back(-101);
        int ans = 0;
        int maxi = -101;
        recursion(root, maxi, ans);
        return ans;
    }
};
