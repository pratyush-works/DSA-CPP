class Solution {
public:

    bool check (vector<int> piles, int h , int m) {
        int sum = 0;
        for ( int i = 0 ; i < piles.size() ; i++ ) {
            sum += (piles[i] + m - 1) / m ;
        }
        if (sum <= h) return true;
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int s = 1 ;
        int e = INT_MIN ;
        int m ;
        long long int total = 0;

        for (int j = 0; j < piles.size(); j++) {
            e = max (piles[j] , e) ;
            total += piles[j] ;
        }

        if (total <= h) return 1;

        while ( s < e ) {
            m = s + (e-s)/2 ;
            
            if ( check(piles, h , m) ) {
                e = m ; 
            }
            else s = m+1 ; 
        }

        return e;
    }
};