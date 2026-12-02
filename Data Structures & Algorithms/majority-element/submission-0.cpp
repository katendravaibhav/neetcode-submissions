class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
        int n=nums.size();
        int count=0;
        int res;
        for(int i=0;i<n;++i)
        {
            if(count==0)
                res=nums[i];
            if(nums[i]==res)
                count++;
            else
                count--;
        }
        return res;
    }
};