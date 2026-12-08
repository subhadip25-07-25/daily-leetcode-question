class Solution {
public:
    #define ll long long

    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<ll> prefix(n + 1, 0);
        ll prefixsum = 0;

        for (int i = 0; i < n; i++) {
            prefixsum += nums[i];
            prefix[i + 1] = prefixsum;
        }

        ll mindiff = LLONG_MAX;
        int ans = 0;

        for (int i = 1; i <= n; i++) {
            ll leftvalue = prefix[i];
            ll left = leftvalue / i;

            ll right = 0;
            ll rightindex = n - i;

            if (rightindex != 0) {
                right = (prefix[n] - leftvalue) / rightindex;
            }

            ll diff = abs(left - right);

            if (diff < mindiff) {
                mindiff = diff;
                ans = i - 1;
            }
        }

        return ans;
    }
};