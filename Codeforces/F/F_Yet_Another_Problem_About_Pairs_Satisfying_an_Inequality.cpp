class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        const long long NEG_INF = -4e18;

        vector<vector<long long>> dp(3, vector<long long>(n + 1, NEG_INF));

        // Step 0 is free
        for (int s = 0; s < 3; s++) {
            dp[s][1] = events[0][s];
        }

        for (int i = 1; i < n; i++) {
            // Find the best score for each state from the previous step
            vector<long long> bestPrev(3, NEG_INF);
            for (int p = 0; p < 3; p++) {
                for (int k = 1; k <= i; k++) {
                    bestPrev[p] = max(bestPrev[p], dp[p][k]);
                }
            }

            vector<vector<long long>> ndp(3, vector<long long>(n + 1, NEG_INF));

            for (int cur = 0; cur < 3; cur++) {
                for (int k = 1; k <= i; k++) {
                    if (dp[cur][k] == NEG_INF) continue;
                    long long penalty = 1LL * decay[cur] * k;
                    ndp[cur][k + 1] = max(ndp[cur][k + 1], dp[cur][k] + events[i][cur] - penalty);
                }

                for (int prev = 0; prev < 3; prev++) {
                    if (prev == cur || bestPrev[prev] == NEG_INF) continue;
                    long long penalty = transitionCost[prev][cur];
                    ndp[cur][1] = max(ndp[cur][1], bestPrev[prev] + events[i][cur] - penalty);
                }
            }

            dp = move(ndp);
        }

        long long ans = NEG_INF;
        for (int s = 0; s < 3; s++) {
            for (int k = 1; k <= n; k++) {
                ans = max(ans, dp[s][k]);
            }
        }
        return ans;
    }
};