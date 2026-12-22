class Solution {
public:
    int maxTotalFruits(vector<vector<int>>& fruits, int startPos, int k) {

        int left = 0;
        int sum = 0;
        int ans = 0;

        for (int right = 0; right < fruits.size(); right++) {

            sum += fruits[right][1];

            while (left <= right) {

                int L = fruits[left][0];
                int R = fruits[right][0];

                int steps = (R - L) +
                    min(abs(startPos - L), abs(R - startPos));

                if (steps <= k)
                    break;

                sum -= fruits[left][1];
                left++;
            }

            ans = max(ans, sum);
        }

        return ans;

    }
};
