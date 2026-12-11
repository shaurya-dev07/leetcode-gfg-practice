class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int>ans;
        int n = nums.size();
        int actualSum = accumulate(nums.begin(),nums.end(), 0);
        int expectedSum = n*(n+1)/2;
        
        sort(nums.begin(),nums.end());
        for(int i=1; i<nums.size(); i++){
            if(nums[i]==nums[i-1]){
                ans.push_back(nums[i]);
                ans.push_back(expectedSum-(actualSum-nums[i]));
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna