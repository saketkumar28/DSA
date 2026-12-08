class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> psum;
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
            psum.push_back(sum);
        }

        long long minDiff = LLONG_MAX;
        int bestIndex = 0;

        for (int i = 0; i < n; i++) {
            long long leftAvg = psum[i] / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : (psum[n - 1] - psum[i]) / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                bestIndex = i;
            }
        }

        return bestIndex;
    }
};