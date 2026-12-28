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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == NULL) {
            return ans;
        }

        map<int, map<int, multiset<int>>> mp;
        queue<pair<TreeNode*, pair<int, int>>> q;

        q.push({root, {0, 0}});

        while (q.size() > 0) {
            int sz = q.size();

            for (int i = 0; i < sz; i++) {
                TreeNode* curr = q.front().first;
                int x = q.front().second.first, y = q.front().second.second;
                mp[x][y].insert(curr->val);
                q.pop();

                if (curr->left) {
                    q.push({curr->left, {x - 1, y + 1}});
                }
                if (curr->right) {
                    q.push({curr->right, {x + 1, y + 1}});
                }
            }
        }

        for (auto col : mp) {
            vector<int> v;

            for (auto row : col.second) {
                for (auto val : row.second) {
                    v.push_back(val);
                }
            }

            ans.push_back(v);
        }

        return ans;
    }
};