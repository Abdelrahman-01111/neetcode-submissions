class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>>pq;
        unordered_map<int,int> mp;
        unordered_map<int,bool> vis;
        for(int i:nums){
            mp[i]++;
            pq.push({mp[i],i});
        }
        vector<int> result;
        while(!pq.empty()){
            int val = pq.top().second;     
            pq.pop();
            if(k<1)break;
            if(vis[val])continue;
            result.push_back(val);
            k--;
            vis[val]=1;
     
        }
        return result; 
    }
};
