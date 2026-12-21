class Solution {
public:
    char lowerCase(char check){
        if ( check >= 97 ) return check;
        else {
            return ( check - 'A' + 'a' ) ;
        }
    } 
    bool isPalindrome(string s) {
        string withoutSpace ;
        for ( int i = 0 ; i < s.length() ; i ++ ){
            if( ( s[i] >= 65 && s[i] <= 90 ) || ( s[i] >= 97 && s[i] <= 122 ) ) {
                withoutSpace += lowerCase(s[i]) ;
            }
            else if ( s[i] >= '0' && s[i] <= '9' ) withoutSpace += s[i] ;
            else {
                continue;
            }
        }

        int m = 0;

        while ( m < withoutSpace.length() / 2 ) {
            if( withoutSpace[m] != withoutSpace[withoutSpace.length() - m - 1]) return false;
            m++;
        }
        return true;
    }
};