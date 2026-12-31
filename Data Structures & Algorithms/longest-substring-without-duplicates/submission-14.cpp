class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        if(s.length() == 0) return 0;
        if(s.length() == 1) return 1;

        vector<int> check(256, 0);

        int l = 0;


        int length = 0;

        for(int i = 0; i < s.length(); i++){
            
            if(check[s[i] - ' '] > 0){
                
                while(check[s[i]-' ']>0){
                    check[s[l]-' '] = 0;
                    l++;
                }

            }

            length = max(length, i-l+1);

            check[s[i] - ' ']++;
        }

        return length;
    }
};
