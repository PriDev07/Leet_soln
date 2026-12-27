class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans =0;
        unordered_map<char,vector<int>> mpt;
        for(int i=0;i<s.size();i++){
            mpt[s[i]].push_back(i);
        }
        for(int i=0;i<t.size();i++){
            mpt[t[i]].push_back(i);
        }
        for(auto i : mpt){
            int x = 0, y = i.second.size()/2;
            while(y<i.second.size()){
                ans+=abs(i.second[x]-i.second[y]);
                x++;
                y++;
            }
        }
        return ans;
    }
};