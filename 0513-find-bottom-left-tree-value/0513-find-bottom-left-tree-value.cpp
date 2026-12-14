class Solution 
{
int ans=0;
private:
int depth(TreeNode* root)
{  
    if(root==nullptr)
        return 0;
    return 1+max(depth(root->left),depth(root->right));
}

bool t(TreeNode* root,int d)
{
    if(root==nullptr)
        return false;

    if(d==1)
    {
        ans=root->val;
        return true;
    }
    return t(root->left,d-1) || t(root->right,d-1);
}
public:
    int findBottomLeftValue(TreeNode* root) 
    {
        int h=0;
        h=depth(root);
        t(root,h);       
        return ans;
    }
};