class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        vector<pair<int,long long>> prev;
        unordered_map<int,long long>ans;
        for(int x: nums){
            vector<pair<int, long long>> curr;
            curr.push_back({x,1});
            for(auto [g,cnt]: prev){
                int ng = gcd(x, g);
                if(curr.back().first==ng){
                    curr.back().second+=cnt;
                }else{
                    curr.push_back({ng,cnt});
                }
            }
            for(auto [g,cnt]: curr){
                ans[g]+=cnt;
                prev = curr;
            }
        }
        return ans[k];
    }
};