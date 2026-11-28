class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int ans =0;
        int n = nums.size();
        if(n==1) return 1;
        for(int i=1;i<n-1;i++){
            int left = nums[i-1];
            int right = nums[i+1];
            double sum = left+right;
            if(nums[i]>=(double)sum/2) ans++;
            cout<<ans;
        }
        if(nums[0]>=nums[1]) ans++;
        if(nums[n-1]>=nums[n-2]) ans++;
        return ans;
    }
};