#include <math.h>
class Solution {
public:
    int bitwiseComplement(int n) {

        int m = n;
        int mask = 0 ;

        if ( n == 0 ) {
            int ans = 1 ;
            return ans ;
        }

        else { 
            while ( m != 0 ) {
                mask = ( mask << 1 ) | 1 ;
                m = m >> 1 ;
            }

            int ans = (~n) & mask ;
            return ans ;
        }
        
    }       
};