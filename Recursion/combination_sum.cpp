class Solution {
public:
    void find(vector<int>& arr, int k, vector<int>& temp, int sum, int i, vector<vector<int>>& ans) {

        if (sum > k) return ;

        if (i >= arr.size()) {
            if (sum == k) ans.push_back(temp) ;
            return;
        }

        temp.push_back(arr[i]);
        find(arr, k, temp, sum + arr[i], i , ans);

        temp.pop_back();
        find(arr, k, temp, sum, i + 1, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> temp ;
        vector<vector<int>> ans ;

        find(candidates, target, temp , 0 , 0 ,  ans) ;

        return ans;
    }
};