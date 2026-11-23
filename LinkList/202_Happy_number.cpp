class Solution {
public:
    int fun(int m) {
        int val=0;
        while (m) {
            long long digit = m % 10;
            val = val + digit * digit;
            m = m / 10;
        }
        return val;
    }
    bool isHappy(int n) {
        int slow = n;
        int fast = n;
        while (fast != 1) {
            slow = fun(slow);
            fast = fun(fast);
            fast = fun(fast);

            if (slow == fast && slow != 1) {
                return false;
            }
        }
        return true;
    }
};