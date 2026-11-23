class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size()) return "";
        int high=0;
        int low=0;
        int res=0;
        int length=INT_MAX;
        unordered_map<char,int>mp;
        for(auto x:t)
        {
            mp[x]++;
        }
        int required=t.size();
        int arr[256]={0};
        for(int high=0;high<s.size();high++)
        {
            if (mp[s[high]] > arr[s[high]]) {
                required--;
            }
            arr[s[high]]++;
            while(required==0)
            {
                if(high-low+1<length)
                {
                    res=low;
                    length=high-low+1;
                }

                arr[s[low]]--;
                if (mp[s[low]] > arr[s[low]]) {
                    required++;
                }

                low++;
            }
            
        }
        return length==INT_MAX ? "" : s.substr(res,length);
    }
};