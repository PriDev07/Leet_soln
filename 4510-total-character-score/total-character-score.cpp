class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mpt;
        for(int i=0;i<chars.size();i++){
            mpt[chars[i]]=limits[i];
        }
        int ans =0;
        for(int i=0;i<word.size();i++){
            if(mpt[word[i]]){
                ans+=1;
                mpt[word[i]]-=1;
            }
        }
        return ans;
    }
};