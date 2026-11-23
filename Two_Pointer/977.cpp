class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>ans;
        int i=0;
        int j=nums.size()-1;
        while(i<=j)
        {
            int n1=nums[i]*nums[i];
            int n2=nums[j]*nums[j];
            if(n1>n2)
            {
                ans.push_back(n1);
                i++;
            }
            else if(n2>n1)
            {
                ans.push_back(n2);
                j--;
            }
            else
            {
                ans.push_back(n1);
                i++;
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};