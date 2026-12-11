class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& tempretures) {
        vector<pair<int, int>> arr;
        for (int i = 0; i < tempretures.size(); i++) {
            arr.push_back({tempretures[i], i});
        }
        vector<int> ans;
        stack<pair<int, int>> st;
        ans.push_back(0);
        st.push(arr[arr.size() - 1]);
        for (int i = tempretures.size() - 2; i >= 0; i--) {
            if (!st.empty()) {

                while (!st.empty() && st.top().first <= tempretures[i]) {
                    st.pop();
                }

                if (st.empty())
                {
                    ans.push_back(0);
                    st.push(arr[i]);

                }
                else {
                    if (st.top().first < tempretures[i]) {
                        st.push(arr[i]);
                    }

                    if (st.top().first > tempretures[i]) {
                        ans.push_back(st.top().second - i);
                        st.push(arr[i]);
                    }
                }
            }

            if (st.empty())
                ans.push_back(0);
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};
