class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> hashmp;
        vector<int> idx;
        for(int i=0;i<nums.size();i++){
            hashmp[nums[i]]++;
        }
        for(int i=0;i<nums.size();i++){
            if(target-nums[i]==nums[i] && hashmp[nums[i]]<2)continue;
            if(hashmp[target-nums[i]]>0){
                idx.push_back(i);

            }
        }
        return idx;
    }
};
