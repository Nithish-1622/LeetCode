
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> left(n, -1);
        vector<int> right(n, -1);

        // Step 1: Prefix matching
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            left[i] = j;
            j++;
        }

        // Already a subsequence
        if (left[n - 1] != -1) return true;

        // Step 2: Suffix matching
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        // Step 3: Try replacing every index
        for (int i = 0; i < n; i++) {

            // Non-empty prefix must be matchable
            if (i > 0 && left[i - 1] == -1)
                continue;

            // Non-empty suffix must be matchable
            if (i < n - 1 && right[i + 1] == -1)
                continue;

            int l = (i == 0) ? -1 : left[i - 1];
            int r = (i == n - 1) ? m : right[i + 1];

            if (l + 1 < r) {
                return true;
            }
        }

        return false;
    }
};
