class Solution {
    int8_t memo[41][41][2001];
    int n,m;
    bool dfs(const string& s1, const string& s2, int i, int j, int diff){
        if(i == n && j == m){
            return diff == 0;
        }

        int8_t& res = memo[i][j][diff + 1000];
        if(res != -1) return res;

        if(i<n && isdigit(s1[i]) && diff <= 0){
            int num = 0;
            for(int k = i; k<min(n, i+3) && isdigit(s1[k]); ++k){
                num = num*10+(s1[k] - '0');
                if(dfs(s1,s2,k+1, j, diff+num)){
                    return res = 1;
                }
            }
            return res = 0;
        }

        if(j<m && isdigit(s2[j]) && diff >= 0){
            int num = 0;
            for(int k = j; k<min(m, j+3) && isdigit(s2[k]); ++k){
                num = num*10+(s2[k] - '0');
                if(dfs(s1, s2, i, k+1, diff - num)){
                    return res = 1;
                }
            }
            return res = 0;
        }
        if(diff == 0){
            if(i<n && j<m && s1[i] == s2[j]){
                return res = dfs(s1, s2, i+1, j+1, 0);
            }
            return res = 0;
        }

        if(diff>0){
            if(j<m){
                return res = dfs(s1, s2, i, j+1, diff-1);
            }
            return res = 0;
        }
        if(diff<0){
            if(i<n){
                return res = dfs(s1, s2, i+1, j, diff+1);
            }
            return res = 0;
        }
        return res = 0;
    }
public:
    bool possiblyEquals(string s1, string s2) {
        n = s1.size();
        m = s2.size();
        memset(memo, -1, sizeof(memo));
        return dfs(s1,s2,0,0,0);
        
    }
};