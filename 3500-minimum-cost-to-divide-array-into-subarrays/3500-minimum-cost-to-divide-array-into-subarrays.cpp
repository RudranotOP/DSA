
class Solution {
public:
    typedef long long ll;

    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> prefixNums(n + 1, 0);
        vector<ll> prefixCost(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefixNums[i + 1] = prefixNums[i] + nums[i];
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }
        vector<ll> dp(n + 1, LLONG_MAX);

        dp[n] = 0;

        for (int l = n - 1; l >= 0; l--) {
            ll extraCost = 1LL * k * (prefixCost[n] - prefixCost[l]);

            for (int r = l; r < n; r++) {

                ll numSum = prefixNums[r + 1];

                ll costSum = prefixCost[r + 1] - prefixCost[l];

                ll currentCost = numSum * costSum
                               + extraCost
                               + dp[r + 1];

                dp[l] = min(dp[l], currentCost);
            }
        }

        return dp[0];
    }
};
