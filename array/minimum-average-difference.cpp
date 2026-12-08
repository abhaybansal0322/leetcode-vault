
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);

        long long initialSum = 0;
        long long res = LLONG_MAX;
        int ans = -1;

        for(int i = 0; i < n; i++) {

            initialSum += nums[i];

            long long a1 = initialSum / (i + 1);

            long long a2 = 0;

            if(i != n-1) {
                a2 = (sum - initialSum) / (n - i - 1);
            }

            if(abs(a2 - a1) < res) {
                ans = i;
                res = abs(a2 - a1);
            }
        }

        return ans;
    }
};
