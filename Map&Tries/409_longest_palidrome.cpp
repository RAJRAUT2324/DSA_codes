class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int>mp;
        for(auto x : s)
        {
            mp[x]++;
        }
        int ans=0;
        bool check=false;
        for(auto x:mp)
        {
            if(x.second%2==0)
            {
                ans=ans+x.second;
            }
            else if(x.second%2==1)
            {
                ans=ans+(x.second-1);
                check=true;
            }
        }
        if(check)
        {
            ans=ans+1;
        }
        return ans;
    }
};