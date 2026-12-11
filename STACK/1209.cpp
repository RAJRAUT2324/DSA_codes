class Solution {
public:
    string removeDuplicates(string s, int k) {
       stack<pair<char,int>>st;
       string ans="";
       int count=0;
       for(auto x : s)
       {
        if(st.empty())
        {
            st.push({x,count+1});
        }
        else
        {
            if(st.top().first==x)
            {
                st.push({x,st.top().second+1});
            }
            else
            {
                st.push({x,1});
            }
            if(st.top().second==k)
            {
                for(int i=0;i<k;i++)
                {
                    st.pop();
                }
            }
            
        }
       } 

       while(!st.empty())
       {
        ans.push_back(st.top().first);
        st.pop();
       }
       reverse(ans.begin(),ans.end());
       return ans;
    }
};