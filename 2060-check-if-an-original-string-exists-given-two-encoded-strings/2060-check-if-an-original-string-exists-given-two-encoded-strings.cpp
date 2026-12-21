class Solution {
public:
    unordered_map<string, bool> dp;

    bool solve(string &s1, string &s2, int i, int j, int diff) {

        string key = to_string(i) + "," +
                     to_string(j) + "," +
                     to_string(diff);

        if (dp.count(key))
            return dp[key];

        if (i == s1.size() && j == s2.size())
            return diff == 0;

       
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            while (i < s1.size() && isdigit(s1[i])) {
                num = num * 10 + (s1[i] - '0');
                i++;

                if (solve(s1, s2, i, j, diff + num))
                    return dp[key] = true;
            }
            return dp[key] = false;
        }

        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            while (j < s2.size() && isdigit(s2[j])) {
                num = num * 10 + (s2[j] - '0');
                j++;

                if (solve(s1, s2, i, j, diff - num))
                    return dp[key] = true;
            }
            return dp[key] = false;
        }

        if (diff > 0) {
            if (j < s2.size() && !isdigit(s2[j])) {
                return dp[key] =
                    solve(s1, s2, i, j + 1, diff - 1);
            }
        }

        if (diff < 0) {
            if (i < s1.size() && !isdigit(s1[i])) {
                return dp[key] =
                    solve(s1, s2, i + 1, j, diff + 1);
            }
        }

        if (i < s1.size() && j < s2.size() &&
            s1[i] == s2[j]) {
            return dp[key] =
                solve(s1, s2, i + 1, j + 1, diff);
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return solve(s1, s2, 0, 0, 0);
        
    }
};
