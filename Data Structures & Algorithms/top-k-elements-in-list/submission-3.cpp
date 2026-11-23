class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> buckets(nums.size()+1);
        unordered_map<int,int> mp;
        int mx=nums[0];
        for(int i:nums){
            mp[i]++;
            if(i>mx)mx=i;
        }

        for(auto& [k,val]: mp){
            buckets[val].push_back(k);
        }
        vector<int> result;
 
        for(int i=nums.size();i>0 && k>0;i--){
            for(int j:buckets[i]){
                if(k<1)break;
                result.push_back(j);
                k--;
            }
        }
  
        
        return result; 
    }
};
