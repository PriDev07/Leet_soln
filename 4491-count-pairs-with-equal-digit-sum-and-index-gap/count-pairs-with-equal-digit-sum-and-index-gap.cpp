class Solution {
public:
    int digitSum(int n){
        n = abs(n);
        int sum =0;
        while(n){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int>dp(n,0);
        for(int i=0;i<n;i++){
            dp[i]=digitSum(nums[i]);
        }
        long long ans = 0;
        unordered_map<int, long long> freq;
        for (int j = 0; j < n; ++j) {
            if (d > 0 && j - d >= 0) {
                freq[dp[j - d]]++;
            } 

            auto it = freq.find(dp[j]);
            if (it != freq.end()) {
                ans += it->second;
            }
        }

        return ans;
    }
};