class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        // preorder:  [1, 1, 2, 8]
        // postorder: [48, 24, 6, 1]

        vector<int> preorder(nums.size(), 1);

        for(int i = 1; i < nums.size(); i++){
            preorder[i] = preorder[i-1] * nums[i-1];
        }


        vector<int> postorder(nums.size(), 1);

        for(int i = nums.size()-2; i >= 0; i--){
            postorder[i] = postorder[i+1] * nums[i+1];
        }

        vector<int> ans;
        for(int i = 0; i < nums.size(); i++){
            ans.push_back(preorder[i] * postorder[i]);
        }

        return ans;

    }
};
