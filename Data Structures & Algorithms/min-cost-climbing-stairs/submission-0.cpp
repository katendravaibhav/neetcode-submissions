class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) 
    {
        int n=cost.size();
        int prev2=0,prev1=cost[n-1];
        for(int i=n-2;i>=0;--i)
        {
            int curr=cost[i]+min(prev2,prev1);
            prev2=prev1;
            prev1=curr;
        }
        return min(prev2,prev1);
    }
};