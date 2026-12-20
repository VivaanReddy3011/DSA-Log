class Solution 
{
public:
    long long subArrayRanges(vector<int>& nums) 
    {
        long long s=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int mx=INT_MIN;
            int mn=INT_MAX;
            for(int j=i;j<n;j++)
            {
                if(nums[j]>mx)
                    mx=nums[j];
                if(nums[j]<mn)
                    mn=nums[j];
                s+=(mx-mn);
            }
        }
        return s;
    }
};