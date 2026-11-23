class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int res=1;
        int i=0;
        int j=i+1;
        while(j<nums.size())
        {
            if(nums[i]==nums[j])
            {
                j++;
            }
            else if(nums[i]!=nums[j])
            {
                nums[i+1]=nums[j];
                i++;
                res++;
                j++;
            }
        }
        return res;
    }
};