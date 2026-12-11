class Solution {
public:
    int countSegments(string s) {
        int ans = 0;
        bool check = false;

        for (char x : s) {
            if (x != ' ') { //remember that here can come anything like a A 0 ! hence just use != " " conditions here
                check = true;
            }
            else {
                if (check) {
                    ans++;
                    check = false;
                }
            }
        }

        if (check) {
            ans++;
        }

        return ans;
    }
};