class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> check(256, 0);

        int l = 0;
        int r = 0;


        int length = 0;

        while(r < s.length()){
            
            if(check[s[r] - ' '] > 0){
                
                while( check[s[r]-' ']>0){
                    check[s[l]-' '] = 0;
                    l++;
                }

            }

            length = max(length, r-l+1);

            check[s[r]-' ']++;
            r++;


        }
        // length = max(length, r-l+1);
        return length;
    }
};
