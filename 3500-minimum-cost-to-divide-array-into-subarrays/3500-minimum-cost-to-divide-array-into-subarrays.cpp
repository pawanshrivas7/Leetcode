
class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> ps(n + 1, 0);
        vector<long long> cs(n + 1, 0);

        for (int i = 0; i < n; i++) {
            ps[i + 1] = ps[i] + nums[i];
            cs[i + 1] = cs[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {

                long long current =
                    dp[j] +  ps[i] * (cs[i] - cs[j]) +  1LL * k * (cs[n] - cs[j]);
                    
                dp[i] = min(dp[i], current);
            }
        }

        return dp[n];
        
    }
};
