class Solution
{
public:
    int minSubArrayLen(int target, vector<int>& nums)
    {
        int n=nums.size();
        vector<int> pre(n+1,0);

        for(int i=0;i<n;i++)
            pre[i+1]=pre[i]+nums[i];

        int l=0,ans=n+1;

        for(int r=0;r<n;r++)
        {
            while(pre[r+1]-pre[l]>=target)
            {
                ans=min(ans,r-l+1);
                l++;
            }
        }

        return ans==n+1?0:ans;
    }
};