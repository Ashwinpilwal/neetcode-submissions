class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        // We are storing index in deque instead of pairs;
        deque<int> dq;

        vector<int> ans;

        // first window
        for(int i = 0; i < k; i++){
            while(!dq.empty() && nums[dq.back()] < nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);
        }

        ans.push_back(nums[dq.front()]);

        // for rest of the windows
        int l = 0;

        for(int i = k; i < nums.size(); i++){

            // removing the element out of the window;
            if(dq.front() == l){
                dq.pop_front();
            }   

            // adding the element from the window;
            while(!dq.empty() && nums[dq.back()] < nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);

            ans.push_back(nums[dq.front()]);
            l++;

        }



        // testing

        while(!dq.empty()){
            cout<<nums[dq.front()]<<endl;
            dq.pop_front();
        }

        return ans;        
    }
};
