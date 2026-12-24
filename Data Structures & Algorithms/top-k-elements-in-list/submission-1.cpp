class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for(int x: nums){
            mp[x]++;
        }

        priority_queue<pair<int, int>> freq;
        for(auto iter: mp){
            freq.push({iter.second, iter.first});
        }

        // sort(freq.begin(), freq.end());

        vector<int> ans;
        while(k>0){
            ans.push_back(freq.top().second);
            freq.pop();
            k--;
        }

        return ans;
    }
};
