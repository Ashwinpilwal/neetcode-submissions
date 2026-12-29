class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.size() == 0) return 0;

        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 1;
        int temp = 1;

        for(int x: st){
            if(st.find(x-1) == st.end()){

                int num = x+1;
                temp = 1;

                while(st.find(num) != st.end()){
                    temp++;
                    num++;
                }
                longest = max(longest, temp);
            }
        }

        return longest;
    }
};
