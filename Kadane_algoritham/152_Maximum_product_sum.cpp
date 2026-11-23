class Solution {
public:
    int maxProduct(vector<int>& nums) {
                int bestMin=nums[0];
                int bestMax=nums[0];
                int ans=nums[0];

                for(int i=1;i<nums.size();i++)
                {
                    int v1=bestMin*nums[i];
                    int v2=bestMax*nums[i];
                    int v3=nums[i];
                    bestMin=min(v3,min(v1,v2));
                    bestMax=max(v3,max(v1,v2));
                    ans=max(ans,max(bestMin,bestMax));
                }
                return ans;
    }
};