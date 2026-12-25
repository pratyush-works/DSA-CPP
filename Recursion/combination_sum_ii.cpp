class Solution {
public:
    void find(vector<int>& arr, int k, vector<int>& temp, int sum, int i, vector<vector<int>>& ans) {

        if (sum > k) return;

        if (sum == k) {
            ans.push_back(temp);
            return;
        }

        if (i >= arr.size()) return;

        temp.push_back(arr[i]);
        find(arr, k, temp, sum + arr[i], i + 1, ans);

        temp.pop_back();
        int j = i + 1;
        while (j < arr.size() && arr[j] == arr[i]) {
            j++;
        }

        find(arr, k, temp, sum, j, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<int> temp;
        vector<vector<int>> ans;

        find(candidates, target, temp, 0, 0, ans);

        return ans;
    }
};