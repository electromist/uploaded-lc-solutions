/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* p, TreeNode* q, bool& flag) {
        if (!flag)
            return;

        if (p == nullptr && q == nullptr)
            return;
        if (p == nullptr || q == nullptr) {
            flag = false;
            return;
        }
        if (p->val != q->val) {
            flag = false;
            return;
        }
        dfs(p->left, q->left, flag);
        dfs(p->right, q->right, flag);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        bool flag = true;

        dfs(p, q, flag);
        return flag;
    }
};