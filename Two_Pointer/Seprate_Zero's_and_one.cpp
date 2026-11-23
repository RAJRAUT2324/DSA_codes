class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
    int i=0;
    int j=i+1;
    while(j<arr.size())
    {
        if(i==j) j++;
        if(arr[i]==arr[j])
        {
            swap(arr[i+1],arr[j]);
            i++;
        }
        else
        {
            j++;
        }
    }
    if(arr[0]==1) reverse(arr.begin(),arr.end());
    }
};