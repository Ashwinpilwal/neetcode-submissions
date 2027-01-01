class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        
        vector<int> freq(26, 0);
        int maxFq = 0;
        int longest = 0;

        for(int i = 0; i < s.length(); i++){
            freq[s[i]-'A']++;

            maxFq = max(maxFq, freq[s[i]-'A']);

            while(i-l+1-k > maxFq){
                freq[s[l]-'A']--;
                l++;
                maxFq = 0;
                for(int j = 0; j < 26; j++){
                    maxFq = max(maxFq, freq[j]);
                }
            }

            longest = max(longest, i-l+1);
        }

        return longest;
    }
};