class Solution {
public:
    void reverseString(vector<char>& s) {
        int m = 0;
        char temp = 0;

        while ( m < s.size()/2 ) {
            temp = s[s.size() - m - 1] ;
            s[s.size() - m - 1] = s[m] ;
            s[m] = temp ;
            m++;
        }
    }
};