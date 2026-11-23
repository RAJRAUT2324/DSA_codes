class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int best=nums[0];
        int ans=nums[0];

        for(int i=1;i<nums.size();i++)
        {
            int v1=best+nums[i];     // Take the current element to best 
            int v2=nums[i];         // Start a new subarray from the current element
            best=max(v1,v2);
            ans=max(ans,best);
        }
        return ans;
    }
};