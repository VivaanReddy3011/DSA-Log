class Solution 
{
public:
    vector<int> leftRightDifference(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int> suf(n,0);

        for(int i=n-2;i>=0;i--)
            suf[i]=nums[i+1]+suf[i+1];

        for(int i=1;i<n;i++)
            nums[i]=nums[i]+nums[i-1];

        nums.insert(nums.begin(),0);
        nums.pop_back();
        
        for(int i=0;i<n;i++)
            nums[i]=abs(nums[i]-suf[i]);

        return nums;
    }
};