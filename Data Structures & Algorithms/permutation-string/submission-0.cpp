class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if(s1.length() > s2.length()){
            checkInclusion(s2, s1);
        }

        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);
        int l = 0;

        for(int i = 0; i < s1.length(); i++){
            freq1[s1[i]-'a']++;
        }

        for(int i = 0; i < s2.length(); i++){
            freq2[s2[i]-'a']++;

            if(i >= s1.length()){
                freq2[s2[l]-'a']--;
                l++;
            }

            if(freq1 == freq2) return true;
        }

        return false;
    }
};
