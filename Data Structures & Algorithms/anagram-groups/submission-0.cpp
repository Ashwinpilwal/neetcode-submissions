class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        vector<vector<string>> ans;

        for(string word: strs){
            vector<int> v1(26, 0);

            for(char c: word){
                v1[c - 'a']++;
            }

            // Converting vec into string

            string key;

            for(int x: v1){
                key += to_string(x);
                key += ",";
            }

            groups[key].push_back(word);
        }

        for(auto iter: groups){
            ans.push_back(iter.second);
        }


        return ans;
    }
};
