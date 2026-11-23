class Solution {
  public:
    int minSubarraySum(vector<int> &nums) {
        int best=nums[0];
                int ans=nums[0];

                for(int i=1;i<nums.size();i++)
                {
                    int v1=best+nums[i];
                    int v2=nums[i];
                    best=min(v1,v2);
                    ans=min(ans,best);
                }
                return ans;
        
    }
};