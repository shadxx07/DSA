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
    void store(TreeNode* root, unordered_map<int,int>& mpp) {
        if(root == NULL) return;

        mpp[root->val]++;

        store(root->left, mpp);
        store(root->right, mpp);
    }

    bool check(TreeNode* root, int k, unordered_map<int,int>& mp) {
        if(root == NULL) return false;

        int rem = k - root->val;

        if(rem == root->val) {
            if(mp[rem] > 1) return true;
        }
        else if(mp.find(rem) != mp.end()) {
            return true;
        }

        return check(root->left, k, mp) ||
               check(root->right, k, mp);
    }

    bool findTarget(TreeNode* root, int k) {
        unordered_map<int,int> mp;

        store(root, mp);

        return check(root, k, mp);
    }
};