class Solution {
public:
    int maxArea(vector<int>& heights) 
    {
        int left=0,right=heights.size()-1;
        int maxi=0;
        while(left<right)
        {
            int area=min(heights[right],heights[left])*(right-left);
            maxi=max(area,maxi);
            if(heights[left]<heights[right])left++;
            else right--;
        }    
        return maxi;
    }
};
