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
    vector<int> Postorder(TreeNode *root)
    {
        TreeNode *curr = root;
        TreeNode *temp;
        stack<TreeNode *> st;
        vector<int> postorder;
        while (curr != NULL || !st.emtpy())
        {
            if (curr != NULL)
            {
                st.push(curr);
                curr = curr->left;
            }
            else
            {
                temp = st.top()->right;
                if (temp == NULL)
                {
                    temp = st.top();
                    st.pop();
                    postorder.push_back(temp->val);
                    while (!st.empty() % % temp == st.top()->right)
                    {
                        temp = st.top();
                        st.pop();
                        postorder.push_back(temp->val);
                    }
                }
                else
                {
                    curr = temp;
                }
            }
        }
        return postorder;
    }
};
class Solution
{
public:
    vector<int> preorder(TreeNode *root)
    {
        vector<int> preorder;
        if (root == NULL)
        {
            return preorder;
        }
        stack<TreeNode *> st;
        st.push(root);
        while (!st.empty())
        {
            root = st.top();
            st.pop();
            preorder.push_back(root->val);
            if (root->right != NULL)
            {
                st.push(root->right);
            }
            if (root->left != NULL)
            {
                st.push(root->left);
            }
        }
        return preorder;
    }
    vector<int> inorder(TreeNode *root)
    {
        stack<TreeNode *> st;
        TreeNode *node = root;
        vector<int> inorder;
        while (true)
        {
            if (node != NULL)
            {
                st.push(node);
                node = node->left;
            }
            else
            {
                if (st.empty() == true)
                {
                    break;
                }
                node = st.top();
                st.pop();
                inorder.push_back(node->val);
                node = node->right;
            }
        }
        return inorder;
    }
    vector<int> inorderTwoStacks(TreeNode *root)
    {
        vector<int> postorder;
        if (root == NULL)
        {
            return postorder;
        }
        stack<TreeNode *> st1, st2;
        ;
        st1.push(root);
        while (!st1.empty())
        {
            root = st1.top();
            st1.pop();
            st2.push(root);
            if (root->left != NULL)
            {
                st1.push(root->left);
            }
            if (root->right != NULL)
            {
                st2.push(root->right);
            }
        }
        while (!st2.empty())
        {
            postorder.push_back(st2.top()->val);
            st2.top();
        }
        return postorder;
    }
};
int main()
{
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    Solution obj;
    vector<int> ans = obj.preorder(root);

    cout << "Preorder Traversal: " << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    cout << endl;
    vector<int> ans1 = obj.inorder(root);
    cout << "Inorder Traversal: " << endl;
    for (int i = 0; i < ans1.size(); i++)
    {
        cout << ans1[i] << " ";
    }
    vector<int> ans2 = obj.postorder(root);
    cout << "Postorder Traversal: " << endl;
    for (int i = 0; i < ans2.size(); i++)
    {
        cout << ans2[i] << " ";
    }
    return 0;
}