class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>fs(26,0),ft(26,0);
        for(auto i:s){
            fs[i-'a']++;

        }
        for(auto i:t){
            ft[i-'a']++;
        }
        for(int i=0;i<26;i++){
            if(fs[i]!=ft[i])return false;
        }
    return true;}
};