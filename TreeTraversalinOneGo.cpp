#include <iostream>
#include <vector>
#include <stack>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode()
    {
        val = 0;
        left = nullptr;
        right = nullptr;
    }
    TreeNode(int v)
    {
        val = v;
        left = nullptr;
        right = nullptr; 
    }
    TreeNode(int v, TreeNode *l, TreeNode *r)
    {
        val = v;
        left = l;
        right = r;
    }
    vector<int> preInPost(TreeNode *root)
    {
        stack<pair<TreeNode *, int>> st;
        vector<int> preorder, inorder, postorder;
        st.push({root, 1});
        if (root = NULL)
        {
            return;
        }
        while (!st.empty())
        {
            auto it = st.top();
            st.pop();
        }
        if (it.second == 1)
        {
            preorder.push_back(it.first->val);
            it.second++;
            st.push(it);
            if (it.first->left != NULL)
            {
                st.push({it.first->left, 1});
            }
        }
        else if (it.second == 2)
        {
            inorder.push_back(it.first->val);
            it.second++;
            st.push(it);
            if (it.first->right != NULL)
            {
                st.push({it.first->right, 1});
            }
        }
        Kelse
        {
            postorder.push_back(it.first->val);
        }
    }
};