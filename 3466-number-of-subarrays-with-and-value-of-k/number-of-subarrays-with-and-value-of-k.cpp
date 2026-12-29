class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        vector<pair<int,long long>> prev;
        unordered_map<int,long long> ans;
        for(int x: nums){
            vector<pair<int,long long>> curr;
            curr.push_back({x,1});
            for(auto [g,cnt] : prev){
                int newbitand = g& x;
                if(curr.back().first==newbitand){
                    curr.back().second+=cnt;
                }else{
                    curr.push_back({newbitand,cnt});
                }
            }
            for(auto [g,cnt]: curr){
                ans[g] +=cnt;
            }
            prev = curr;
        }
        return ans[k];
    }
};