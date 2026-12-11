class Solution {
  public:
    bool isIntersect(vector<vector<int>> intervals) {
       sort(intervals.begin(),intervals.end());
       int s1=intervals[0][0];
       int e1=intervals[0][1];
       
       for(int i=1;i<intervals.size();i++)
       {
           int s2=intervals[i][0];
           int e2=intervals[i][1];
           
           if(e1>=s2)
           {
               return true;
           }
           else
           {
               s1=s2;
               e1=e2;
           }
       }
       
       return false;
        
    }
};


// Meeting one from the GfG
class Solution {
  public:
    bool canAttend(vector<vector<int>> &arr) {
        sort(arr.begin(),arr.end());
        // Code Here
        int s1=arr[0][0];
        int e1=arr[0][1];
        
        for(int i=1;i<arr.size();i++)
        {
            int s2=arr[i][0];
            int e2=arr[i][1];
            
            if(e1>s2)
            {
                return false;
            }
            else
            {
                s1=s2;
                e1=e2;
            }
        }
        
        return true;
    }
};