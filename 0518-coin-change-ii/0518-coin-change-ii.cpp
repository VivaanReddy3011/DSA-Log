class Solution 
{
private:
    int r(int a, vector<int>& coins,vector<vector<int>>& m,int i, int j)
    {
        if(a==0)
            return 1;
        else if(a<0 || i==j)
            return 0;
        if(m[a][i]!=-1)
            return m[a][i];
        return m[a][i]=r(a-coins[i],coins,m,i,j)+r(a,coins,m,i+1,j);
    }
public:
    int change(int amount, vector<int>& coins) 
    {
        int i=0;
        int j=coins.size();
        sort(coins.begin(),coins.end());
        vector<vector<int>> m(amount+1, vector<int>(j+1,-1));
        return r(amount,coins,m,i,j);
    }
};