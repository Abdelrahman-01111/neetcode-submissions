class Solution {

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>hmp;
        for(string s:strs){
            string hsh('0',26);
            for(char c:s){
                hsh[c-'a']++;
            }
            hmp[hsh].push_back(s);
        }
        vector<vector<string>> result;
        for(auto& [hsh,vs] : hmp){
            result.push_back(vs);
        }
        return result;
    }
};
