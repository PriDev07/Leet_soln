class Solution {
public:
    int closestToTarget(vector<int>& arr, int target) {
        vector<pair<int,int>>prev;
        unordered_map<long long, long long> mpt;
        long long ans = INT_MAX;
        for(int x: arr){
            vector<pair<int,int>> curr;
            curr.push_back({x,1});
            for(auto [g,cnt]: prev){
                int newbitand = g& x;
                if(curr.back().first==newbitand){
                    curr.back().second+=cnt;
                }else{
                    curr.push_back({newbitand,cnt});
                }
            }
            for(auto [g,cnt]: curr){
                mpt[g]+=cnt;
            }
            prev = curr;
        }
        for(auto [g,cnt]: mpt){
            ans = min(ans,abs(g-target));
        }
        return ans;
    }
};