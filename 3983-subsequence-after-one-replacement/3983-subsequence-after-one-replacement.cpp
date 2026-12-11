class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> prefixEnd(n + 1);
        vector<int> suffixStart(n + 1);

        prefixEnd[0] = -1;

        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j < m) {
                prefixEnd[i + 1] = j;
                j++;
            } else {
                prefixEnd[i + 1] = -1;
            }
        }

        suffixStart[n] = m;
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j >= 0) {
                suffixStart[i] = j;
                j--;
            } else {
                suffixStart[i] = -1;
            }
        }

        for (int i = 0; i < n; i++) {
            int previousIndex = prefixEnd[i];
            int nextIndex = suffixStart[i + 1];

            if (i > 0 && previousIndex == -1) {
                continue;
            }

            if (nextIndex == -1) {
                continue;
            }

            if (nextIndex - previousIndex >= 2) {
                return true;
            }
        }

        return false;
    }
};