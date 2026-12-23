class Solution {
  public:
  
    void solve ( vector<string>& ans , string &s , int i , string temp ) {
        
        if ( i >= s.length() ) {
            ans .push_back(temp) ;
            return;
        }
        
        solve( ans , s , i+1 , temp ) ;
        
        temp += s[i] ;
        
        solve( ans , s , i+1 , temp ) ;
        
    }
    
    vector<string> powerSet(string &s) {
        
        vector<string> ans;
        string temp;
        int index = 0;
        solve (ans , s, index, temp);
        sort(ans.begin(), ans.end());
        return ans;
        
    }
};