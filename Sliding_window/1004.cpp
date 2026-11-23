class Solution {
public:
int maxOne(int arr[])
{
    return arr[1];
}
    int longestOnes(vector<int>& nums, int k) {
         int arr[5]={0};
         int high=0;
         int low=0;
         int res=INT_MIN;
         for(int high=0;high<nums.size();high++)
         {
            arr[nums[high]]++;
            int len=high-low+1;
            int maxi=maxOne(arr);
            int diff=len-maxi;
            if(diff>k)
            {
                arr[nums[low]]--;
                low++;
                int len=high-low+1;
                int maxi=maxOne(arr);
                int diff=len-maxi;

            }
            res=max(res,high-low+1);
         }
         return res <0 ?-1:res;
    }
};