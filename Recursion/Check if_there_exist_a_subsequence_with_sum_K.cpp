class Solution {
public:
    bool check(vector<int>& arr, int k, vector<int>& temp, int sum, int i) {

        if (i >= arr.size()) {
            return sum == k;
        }

        // Pick
        temp.push_back(arr[i]);

        if (check(arr, k, temp, sum + arr[i], i + 1))
            return true;

        // Backtrack
        temp.pop_back();

        // Not Pick
        return check(arr, k, temp, sum, i + 1);
    }

    bool checkSubsequenceSum(vector<int>& arr, int k) {
        vector<int> temp;
        return check(arr, k, temp, 0, 0);
    }
};