class Solution {
public:

    int maxf(int arr[]) {
        int maxi = 0;

        for(int i = 0; i < 256; i++) {
            maxi = max(maxi, arr[i]);
        }

        return maxi;
    }

    int characterReplacement(string s, int k) {

        int arr[256] = {0};

        int low = 0;
        int res = 0;

        for(int high = 0; high < s.size(); high++) {

            arr[s[high]]++;

            int mf = maxf(arr);
            int len = high - low + 1;
            int diff = len - mf;

            while(diff > k) {

                arr[s[low]]--;
                low++;

                mf = maxf(arr);
                len = high - low + 1;
                diff = len - mf;
            }

            res = max(res, len);
        }

        return res;
    }
};