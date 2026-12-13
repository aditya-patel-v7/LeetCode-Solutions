class Solution {
public:
 
    int longestGoodSubsequence(vector<int>& nums) {
          int n = nums.size();
        int mx = *max_element(nums.begin(), nums.end());

        vector<bool> prime(mx + 1, true);
        prime[0] = prime[1] = false;

        for (int i = 2; i * i <= mx; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= mx; j += i) {
                    prime[j] = false;
                }
            }
        }
         vector<int> t(n, 1);
        int ans = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                int diff = abs(nums[i] - nums[j]);

                if (prime[diff]) {
                    t[i] = max(t[i], t[j] + 1);
                    ans = max(ans, t[i]);
                }
            }
        }

        return ans;
    }
};