
class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans;
        int count1 = 0, count2 = 0;
        int last = 1;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') count1++;
            if (s[i] == ')') count2++;

            if (count1 == count2) {
                ans += s.substr(last, i - last);
                last = i + 2;
                count1 = 0;
                count2 = 0;
            }
        }

        return ans;
    }
};
