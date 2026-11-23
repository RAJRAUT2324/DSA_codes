class Solution {
  public:
    vector<int> removeDuplicates(vector<int> &arr) {
        if(arr.size()==1) return arr;
        vector<int>ans;
        int i=0;
        int j=i+1;
        while(j<arr.size())
        {
            if(arr[i]==arr[j])
            {
                arr[i]=-1;
                i=j;
                j++;
            }
            else
            {
                ans.push_back(arr[i]);
                i++;
                j++;
            }
        }
        if(arr.size()>=2)
        {
            if(arr[arr.size()-1]!=arr[arr.size()-2])
            {
                ans.push_back(arr[arr.size()-1]);
            }
        }
        return ans;
    }
};