class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l=0;
        int h=0;
        int res=INT_MIN;
        unordered_map<int,int>mp;
        for(int h=0;h<fruits.size();h++)
        {
            mp[fruits[h]]++;

            while(mp.size()>2)
            {
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0) mp.erase(fruits[l]);
                l++;
            }

            if(mp.size()<=2)
            {
                res=max(res,h-l+1);
            }
        }
     return res<0 ? -1 : res;
    }
};