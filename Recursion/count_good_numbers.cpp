class Solution {
public:
    long long MOD = 1e9 + 7;

    long long power(long long a, long long b) {
        if (b == 0) return 1;

        long long temp = power(a, b / 2);
        temp = (temp * temp) % MOD;

        if (b % 2 == 1) {
            temp = (temp * a) % MOD;
        }

        return temp;
    }

    int countGoodNumbers(long long n) {
        long long even = (n + 1) / 2;
        long long odd = n / 2;

        return (power(5, even) * power(4, odd)) % MOD;
    }
};