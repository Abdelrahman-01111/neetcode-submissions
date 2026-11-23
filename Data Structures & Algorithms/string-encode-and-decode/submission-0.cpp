class Solution {
public:

    string encode(vector<string>& strs) {
        string res="";

        for(int i=0;i<strs.size();i++){
            res+=to_string(strs[i].size()) + "#";
            res+=strs[i];
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
      
        for(int i=0;i<s.size();i++){
            string cur="";
            string sz="";
            while(s[i]!='#'){
                sz+=s[i];
                i++;
            }
            int isz=stoi(sz);
            while(isz--){
                i++;
                cur+=s[i];
            }
            res.push_back(cur);
        }

        return res;
    }
};
