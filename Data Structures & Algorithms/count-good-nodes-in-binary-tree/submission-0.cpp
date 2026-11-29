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
    void recursion(TreeNode*root, vector<int>&vec, int &ans){
        if(root == nullptr)return;
        if(vec.back()<=root->val)ans++;
        int num = max(root->val, vec.back());
        vec.push_back(num);
        recursion(root->left, vec, ans);
        recursion(root->right, vec, ans);
        vec.pop_back();
    }
    int goodNodes(TreeNode* root) {
        vector<int>vec;
        vec.push_back(-101);
        int ans = 0;
        recursion(root, vec, ans);
        return ans;
    }
};
