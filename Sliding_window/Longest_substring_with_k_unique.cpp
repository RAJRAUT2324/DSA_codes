class Solution {
  public:
    int longestKSubstr(string &s, int k) {
         unordered_map<char,int>mp;
         int low=0;
         int high=0;
         int res=INT_MIN;
         for(int high=0;high<s.size();high++)
         {
             mp[s[high]]++;
             
             // low logic
             while(mp.size()>k)
             {
                 mp[s[low]]--;
                 if(mp[s[low]]==0) mp.erase(s[low]);
                 low++;
             }
             
             if(mp.size()==k)
             res=max(res,high-low+1);
             
             
         }
         return res<0 ? -1 :res;
    }
};