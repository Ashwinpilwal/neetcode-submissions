class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.size() == 0) return 0;
        if(nums.size() == 1) return 1;

        priority_queue<int, vector<int>, greater<int>> pq;

        for(int x: nums){
            pq.push(x);
        }

        int longest = 1;
        int temp = 1;

        int prev = pq.top();
        pq.pop();

        while(!pq.empty()){

            if(pq.top() == prev + 1){
                temp++;
            }

            else if(pq.top() != prev){
                longest = max(longest, temp);
                temp = 1;
            }

            prev = pq.top();
            pq.pop();
        }

        longest = max(longest, temp);

        return longest;
    }
};
