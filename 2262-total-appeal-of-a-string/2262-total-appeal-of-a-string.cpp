class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        vector<int> last(26, -1);

        long long result = 0;
        for(int i = 0; i<n; i++){
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];
            int rightEnd = n-i;

            result += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }
        return result;
        
    }
};