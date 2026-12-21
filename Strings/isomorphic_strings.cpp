class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.length() != t.length()) return false;

        int arr1[128];
        int arr2[128];

        fill(arr1, arr1 + 128, -1);
        fill(arr2, arr2 + 128, -1);

        for (int i = 0; i < s.length(); i++) {
            if (arr1[s[i]] != -1 && arr1[s[i]] != t[i]) return false;
            if (arr2[t[i]] != -1 && arr2[t[i]] != s[i]) return false;

            arr1[s[i]] = t[i];
            arr2[t[i]] = s[i];
        }

        return true;
    }
};