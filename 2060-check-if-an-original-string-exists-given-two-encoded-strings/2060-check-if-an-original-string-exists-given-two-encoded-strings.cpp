class Solution {
public:
    // dp[i][j][diff+999] = -1 unknown, 0 false, 1 true
    // diff represents (chars consumed from s1) - (chars consumed from s2) after processing numbers
    int dp[41][41][1999];

    bool dfs(int i, int j, int diff, string &s1, string &s2) {
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        if (dp[i][j][diff + 999] != -1) {
            return dp[i][j][diff + 999];
        }

        bool result = false;

        // If diff > 0, we've consumed more from s1, so need to consume more from s2
        // If diff < 0, we've consumed more from s2, so need to consume more from s1
        // If diff == 0, we can consume from either

        // Consume from s1 if diff <= 0 (we need more from s1) or diff == 0
        if (diff <= 0) {
            if (i < s1.size() && isdigit(s1[i])) {
                int num = 0;
                for (int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++) {
                    num = num * 10 + (s1[k] - '0');
                    if (dfs(k + 1, j, diff + num, s1, s2)) {
                        result = true;
                        break;
                    }
                }
            } else if (i < s1.size() && diff < 0) {
                // Consume a character from s1 to reduce negative diff
                if (dfs(i + 1, j, diff + 1, s1, s2)) {
                    result = true;
                }
            }
        }

        // Consume from s2 if diff >= 0 (we need more from s2) or diff == 0
        if (!result && diff >= 0) {
            if (j < s2.size() && isdigit(s2[j])) {
                int num = 0;
                for (int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++) {
                    num = num * 10 + (s2[k] - '0');
                    if (dfs(i, k + 1, diff - num, s1, s2)) {
                        result = true;
                        break;
                    }
                }
            } else if (j < s2.size() && diff > 0) {
                // Consume a character from s2 to reduce positive diff
                if (dfs(i, j + 1, diff - 1, s1, s2)) {
                    result = true;
                }
            }
        }

        // Handle the case where both are characters and diff == 0
        if (!result && diff == 0) {
            if (i < s1.size() && j < s2.size() && 
                !isdigit(s1[i]) && !isdigit(s2[j])) {
                if (s1[i] == s2[j]) {
                    result = dfs(i + 1, j + 1, 0, s1, s2);
                }
            }
        }

        return dp[i][j][diff + 999] = result;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return dfs(0, 0, 0, s1, s2);
    }
};