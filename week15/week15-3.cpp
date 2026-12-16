///week15-3.cpp
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(root==nullptr) return 0;
        if(root->left==nullptr && root->right == nullptr) return 1;
        int left= maxDepth(root->left),right = maxDepth(root->right);
        return max(left,right)+1;
    }
};
