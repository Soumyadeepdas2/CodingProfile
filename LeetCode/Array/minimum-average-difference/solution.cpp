class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;    
        for (int num : nums) {
            total += num;
        }
        long long prefix = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            prefix += nums[i];
            long long leftAvg = prefix / (i + 1);
            long long rightAvg = 0;
            if (i != n - 1) {
                rightAvg = (total - prefix) / (n - i - 1);
            }
            long long diff = abs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};