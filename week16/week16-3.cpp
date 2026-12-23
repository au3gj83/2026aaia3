//week16-3.cpp ¾Ç²ß­pµe
//LeetCode 94.Binary Tree Inorder Tracersal
class Solution {
public:
    vector<int> ans;
    void helper(TreeNode* root){
        if(root==nullptr) return;
        helper(root->left);
        ans.push_back(root->val);
        helper(root->right);
    }
    vector<int> inorderTraversal(TreeNode* root) {
        helper(root);
        return ans;
    }
};
