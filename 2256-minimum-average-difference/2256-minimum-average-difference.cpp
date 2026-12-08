class Solution {
public:

    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        vector<long long> prefix(n);

        prefix[0] = nums[0];

        for(int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        long long total = prefix[n-1];

        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {

            long long left = prefix[i] / (i+1);

            long long right = 0;

            if(i != n-1) {
                right = (total - prefix[i]) / (n-i-1);
            }

            long long diff = abs(left - right);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
        
    }
};