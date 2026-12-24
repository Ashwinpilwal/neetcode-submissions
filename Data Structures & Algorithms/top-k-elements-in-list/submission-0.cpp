class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for(int x: nums){
            mp[x]++;
        }

        vector<pair<int, int>> freq;
        for(auto iter: mp){
            freq.push_back({iter.second, iter.first});
        }

        sort(freq.begin(), freq.end());

        vector<int> ans;
        int i = freq.size()-1;
        while(k>0){
            ans.push_back(freq[i--].second);
            k--;
        }

        return ans;
    }
};
