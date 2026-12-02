class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_set<int>st;
        int ans=0;
        for(auto i:nums)
            st.insert(i);
        for(auto i:st)
        {
            if(st.find(i-1)==st.end())
            {
                int x=i;
                int count=1;
                while(st.find(x+1)!=st.end())
                {
                    x++;count++;
                }
                ans=max(ans,count);
            }
        }    
        return ans;
    }
};
