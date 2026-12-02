class Solution {
public:
    int maxSubArray(vector<int>& nums) 
{
    int n = nums.size();
    //vector<int> dp(n);
    //dp[0] = nums[0];
    int prev=nums[0];
    int max_sum = nums[0];

    for (int i=1;i<n;++i)
    {
        //dp[i]=max(dp[i - 1] + nums[i], nums[i]);
        int curr=max(prev+nums[i],nums[i]);
        prev=curr;
        max_sum = max(max_sum, prev);
    }

    return max_sum;
}

};