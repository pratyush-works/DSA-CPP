class Solution {
public:
    int maxDepth(string s) {
        int depth = 0 ;
        int ans = INT_MIN ;

        for (int i = 0 ; i < s.length() ; i++) {
            if( s[i] == 41 ) depth--;
            else if ( s[i] == 40 ) depth++ ;
            ans = max(depth,ans) ;
        }

        return ans;
    }
};