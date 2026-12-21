class Solution {
private:
    string rotate(string s, int i) {
        string temp;
        temp += s.substr(i+1) ;
        temp += s.substr(0, i+1) ;
        return temp;
    }
    bool check(string a , string b ) {
        if ( a == b ) return true;
        return false;
    }
public:
    bool rotateString(string s, string goal) {
        int n = s.length() ;
        char temp ;

        if ( n != goal.length() ) return false ;
        else {
            for ( int i = 0 ; i < n ; i++ ) {
                if ( check(goal, rotate(s, i)) ) return true;
            }
            return false;
        }
    }
};