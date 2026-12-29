class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans=0;
        int c=0;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]){
                c++;
            }else{
                c=1;
            }
            ans+=c;
        }
        return ans;
    }
};