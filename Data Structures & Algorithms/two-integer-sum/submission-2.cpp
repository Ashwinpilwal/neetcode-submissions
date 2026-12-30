class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> container;

        for(int i = 0; i < nums.size(); i++){

            if(container.find(nums[i]) != container.end()){
                return {container[nums[i]], i};
            }

            container[target-nums[i]] = i;

        }

        return {};
    }
};
