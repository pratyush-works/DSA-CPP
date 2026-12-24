class Solution {
public:

    void solve ( vector<vector<int>>& ans, int i, vector<int>& nums) {
        if ( i == nums.size() - 1 ){
            ans.push_back(nums) ;
            return ;
        }

        for ( int j = i ; j < nums.size() ; j++ ) {
            swap( nums[i] , nums[j] ) ;
            solve( ans , i+1 , nums ) ;
            swap( nums[i] , nums[j] ) ;

        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans ;
        int index = 0 ;

        solve(ans , index , nums) ;

        sort(ans.begin() , ans.end() );

        return ans;
    }
};