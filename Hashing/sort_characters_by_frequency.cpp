
class Solution {
public:
    string frequencySort(string s) {
        int arr[62] = {0};

        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                arr[s[i] - 'A']++;
            }
            else if (s[i] >= '0' && s[i] <= '9') {
                arr[s[i] - '0' + 26]++;
            }
            else {
                arr[s[i] - 'a' + 36]++;
            }
        }

        string ans;

        while (ans.length() != s.length()) {
            int k = INT_MIN;
            int printKey = -1;

            for (int j = 0; j < 62; j++) {
                if (arr[j] > k) {
                    k = arr[j];
                    printKey = j;
                }
            }

            if (printKey < 26) {
                ans += string(k, printKey + 'A');
            }
            else if (printKey < 36) {
                ans += string(k, printKey - 26 + '0');
            }
            else {
                ans += string(k, printKey - 36 + 'a');
            }

            arr[printKey] = 0;
        }

        return ans;
    }
};
