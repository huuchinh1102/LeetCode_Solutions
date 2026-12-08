class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;
        long long sum1 = nums[0];
        long long sum2 = 0;
        int i = 1;
        for (int i = 1; i <= n - 1; i++) {
            sum2 += nums[i];
        }
        int index = 0;
        long long avg1 = nums[0];
        long long avg2 = sum2/(n-1);
        int res = abs(avg1 - avg2);
        while (i < n-1) {
            sum1 += nums[i];
            avg1 = sum1 / (i+1);
            sum2 -= nums[i];
            avg2 = sum2 / (n - i - 1);
            int diff = abs(avg1 - avg2);
            if (diff < res) {
                res = diff;
                index = i;
            }
            i++;
        }
        sum1 += nums[n-1];
        avg1 = sum1 /(n);
        if (res > avg1) index = n-1;
        return index;
    }
};