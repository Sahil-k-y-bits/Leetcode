class Solution {
public:
    bool isMatch(string s, string p) {
        const int m = static_cast<int>(s.size());
        const int n = static_cast<int>(p.size());

        // dp[j] represents whether the processed prefix of s
        // matches the first j characters of p.
        vector<bool> dp(n + 1, false);
        dp[0] = true;

        // An all-'*' pattern can match an empty string.
        for (int j = 1; j <= n; ++j) {
            dp[j] = dp[j - 1] && p[j - 1] == '*';
        }

        for (int i = 1; i <= m; ++i) {
            bool diagonal = dp[0];
            dp[0] = false;

            for (int j = 1; j <= n; ++j) {
                const bool above = dp[j];

                if (p[j - 1] == '*') {
                    // '*' matches no character (above) or one more
                    // character (left).
                    dp[j] = above || dp[j - 1];
                } else if (p[j - 1] == '?' || p[j - 1] == s[i - 1]) {
                    dp[j] = diagonal;
                } else {
                    dp[j] = false;
                }

                diagonal = above;
            }
        }

        return dp[n];
    }
};
