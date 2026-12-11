class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int>mp;
        unordered_map<char,int>mp2;
        for(int i=0;i<text.size();i++)
        {
            mp[text[i]]++;
        }
        int count=INT_MAX;
        string t="balloon";
        mp2['b']=1;
        mp2['a']=1;
        mp2['l']=2;
        mp2['o']=2;
        mp2['n']=1;
        for(auto x : t)
        {
            int have=mp[x];
            int need=mp2[x];
            int times=have/need;
            count=min(count,times);
        }
        return count;
    }
};