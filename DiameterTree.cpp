class Solution
{
public:
    int findDiameter(TreeNode *root)
    {
        int diameter = 0;
        findMax(root, diameter);
        return diameter;
    }

private:
    int findMax(TreeNode *root, int maxi)
    {
        if (root == NULL)
        {
            return 0;
        }
        int lh = findMax(root->left, maxi);
        int rh = findMax(root->right, maxi);
        maxi = max(maxi, lh + rh);
        return 1 + max(lh, rh);
    }
}