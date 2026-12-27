class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> container;

        for(int i = 0; i < nums.size(); i++){
            container[nums[i]]++;
        }

        vector<vector<int>> bucket(nums.size() + 1);
        for(auto it: container){
            bucket[it.second].push_back(it.first);
        }

        vector<int> ans;

        for(int i = bucket.size() - 1; i >= 1; i--){
            for(int j = 0; j < bucket[i].size(); j++){
                ans.push_back(bucket[i][j]);
            }

            if(ans.size() == k) return ans;
        }

        return ans;
    }
};
