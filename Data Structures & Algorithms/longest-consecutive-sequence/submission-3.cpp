class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int i:nums){
            mp[i]++;
        }
        int cnt=0;
        int maxcnt=0;
        for(int j:nums){
            int i=j;
            if(mp[i]<=0)continue;
            cnt++;
            mp[i]--;
            while(mp[i+1]>0){
                cnt++;
                mp[i+1]--;
                i++;
            }
            i=j;
            while(mp[i-1]>0){
                cnt++;
                mp[i-1]--;
                i--;
            }
            if(cnt>maxcnt){
                maxcnt=cnt;
            }
            cnt=0;
        }
        return maxcnt;
    }
};
