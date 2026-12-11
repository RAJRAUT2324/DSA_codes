class Solution {
  public:
    vector<int> preGreaterEle(vector<int>& arr) {
        vector<int>ans;
        stack<int>st;
        st.push(arr[0]);
        ans.push_back(-1);
        for(int i=1;i<arr.size();i++)
        {
            if(st.top()>arr[i])
            {
                ans.push_back(st.top());
                st.push(arr[i]);
            }
            else
            {
                while(!st.empty())
                {
                   if(st.top()>arr[i])
                   {
                       ans.push_back(st.top());
                       st.push(arr[i]);
                       break;
                   }
                   else
                   {
                    st.pop();
                   }
                }
                if(st.empty())
                {
                    ans.push_back(-1);
                    st.push(arr[i]);
                }
            }
        }
        return ans;
    }
};