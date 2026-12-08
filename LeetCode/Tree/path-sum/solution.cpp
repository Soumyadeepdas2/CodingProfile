class Solution {
public:
    bool helper(TreeNode* root, int target) {
        if(root == nullptr) return false;
        int remain = target - root->val;
        if(remain == 0 && !root->left && !root->right) return true;
        bool lft = helper(root->left, remain);
        if(lft == true) return true;
        bool rht = helper(root->right, remain);
        if(rht == true) return true;
        return false;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        return helper(root, targetSum);
    }
};