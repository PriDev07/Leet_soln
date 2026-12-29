class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        vector<pair<int,int>> curr;
        unordered_map<int,int> ans;
        for(int x: nums){
            vector<pair<int,int>> next;
            next.push_back({x,1});
            for(auto [g,len]: curr){
                int newbitand = g&x;
                int newlen = len+1;
                if(!next.empty() && next.back().first== newbitand){
                    next.back().second = max(next.back().second,newlen);
                }else{
                    next.push_back({newbitand,newlen});
                }
            }
            curr=next;
            for(auto [g, len] : curr) {
                ans[g] = max(ans[g], len);
            }
        }
        pair<int,int> a({0,0});
        for(auto x: ans){
            cout<<x.first<< " "<< x.second;
            if(x.first>a.first){
                a = x;
            }
            cout<<"\n";
        }

        return a.second;
    }
};