class Solution {
public:

    vector<vector<char>> key = {{'a','b','c'}, {'d','e','f'} , {'g' , 'h' , 'i'} , {'j','k','l'}, {'m','n','o'} , {'p','q','r', 's' } , {'t', 'u', 'v'} , { 'w' , 'x' ,'y' , 'z' } } ;

    void solve ( vector<string>& ans , string output , string digits , int i ) {

        if ( i >= digits.length() ) {
            if ( output.length() == 0 ) return;
            ans.push_back(output) ;
            return ;
        }

        for ( int j = 0 ; j < key[digits[i]-50].size() ; j++ ) {
            string temp = output ;
            output += key[digits[i]-50][j] ;
            solve ( ans , output , digits , i + 1 ) ;

            output = temp;
        }

    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        string output;
        solve( ans , output , digits , 0 ) ;
        return ans;
    }
};