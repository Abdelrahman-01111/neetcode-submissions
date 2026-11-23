class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>preprod(nums.size());
        vector<int> sufprod(nums.size());
        preprod[0]=nums[0];
        sufprod[nums.size()-1]=nums[nums.size()-1];
        for(int i=1; i<nums.size();i++){
            preprod[i]=preprod[i-1]*nums[i];
        }
        for(int i=nums.size()-2; i>=0;i--){
            sufprod[i]=sufprod[i+1]*nums[i];
        }

        vector<int> result(nums.size());
        for(int i=0;i<nums.size();i++){
            result[i]=(i-1>=0 ? preprod[i-1]:1) * (i+1<nums.size() ? sufprod[i+1]:1);
        }
        return result;
    }
};
