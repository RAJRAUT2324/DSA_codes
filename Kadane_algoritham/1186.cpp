class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int noDelete = arr[0];
        int OneDelete = INT_MIN;
        int result = arr[0];

        for (int i = 1; i < arr.size(); i++) {
            int prend = noDelete;
            int preod = OneDelete;

            // Case 1: No deletion
            noDelete = max(prend + arr[i], arr[i]);

            // Case 2: One deletion allowed
            OneDelete = max(preod == INT_MIN ? INT_MIN : preod + arr[i], prend);

            result = max(result, max(noDelete, OneDelete));
        }

        return result;
    }
};