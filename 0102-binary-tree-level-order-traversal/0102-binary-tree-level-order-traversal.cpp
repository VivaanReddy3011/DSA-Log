class Solution 
{
public:
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        vector<vector<int>> v;

        if(!root)
            return v;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty())
        {
            int n=q.size();
            vector<int> t;
            for(int i=0;i<n;i++)
            {
                TreeNode* Node=q.front();
                t.push_back(Node->val);
                q.pop();
                if(Node->left)
                    q.push(Node->left);
                if(Node->right)
                    q.push(Node->right);
            }
            v.push_back(t);
        }
        return v;
    }
};