class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashmp;
        
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            
            // If the complement exists in our map, we found the pair
            if (hashmp.find(complement) != hashmp.end()) {
                return {hashmp[complement], i};
            }
            
            // Otherwise, store the current number and its index in the map
            hashmp[nums[i]] = i;
        }
        
        return {}; // Return empty vector if no solution is found
    }
};