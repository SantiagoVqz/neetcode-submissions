class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //Define the hashmap
        unordered_map<int, int> indices;

        //Populate key = num, value = index 
        for(int i = 0; i < nums.size(); i++){
            indices[nums[i]] = i;
        }

        //check diff if exists and if exists print indices
        for(int i = 0; i < nums.size(); i++){
            int diff = target - nums[i];
            if(indices.count(diff) && indices[diff] != i){
                return {i, indices[diff]};
            }
        }

        return {};
    }
};
