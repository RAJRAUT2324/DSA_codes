class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>st;
        string ans="";
        for(auto x : s)
        {
            if(st.empty() || st.top()!=x)
            st.push(x);
            else
            {
                st.pop();
            }
        }
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};