
class Solution {
public:

    void expand(string& s, int l, int r, int& start, int& maxLen) {

        while (l >= 0 && r < s.size() && s[l] == s[r]) {

            int len = r - l + 1;

            if (len > maxLen) {
                maxLen = len;
                start = l;
            }

            l--;
            r++;
        }
    }

    string longestPalindrome(string s) {

        int n = s.size();

        int start = 0;
        int maxLen = 1;

        for (int i = 0; i < n; i++) {

            // Odd length palindrome
            expand(s, i, i, start, maxLen);

            // Even length palindrome
            expand(s, i, i + 1, start, maxLen);
        }

        return s.substr(start, maxLen);
    }
};
