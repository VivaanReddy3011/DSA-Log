class Solution 
{
public:
    string winningPlayer(int x, int y) 
    {
        int t=min(x,y/4);
        return (t%2)?"Alice":"Bob";
    }
};