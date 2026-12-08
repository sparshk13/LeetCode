class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        vector<long long> pre(n+1, 0);
        long long diff = INT_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            pre[i+1] = pre[i] + nums[i];
            sum += nums[i];
        }

        for (int i = 0; i < n; i++) {
            long long left = (pre[i+1]) / (i+1);
            
            long long right = 0;
            if (i != n-1) right = (sum - pre[i+1]) / (n-i-1);

            if ((abs(left - right)) < diff) {
                diff = abs(left - right);
                ans = i;
            }
        }
        return ans;
    }
};