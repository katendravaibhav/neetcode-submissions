class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) 
    {
        vector<int>res;
        for(int i=0;i<2*nums.size();++i)
        {
            int j=i%nums.size();
            res.push_back(nums[j]);
        }    
        return res;
    }
};