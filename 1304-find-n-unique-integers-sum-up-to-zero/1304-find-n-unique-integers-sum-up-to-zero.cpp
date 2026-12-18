class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int>ans;
        for(int i=1; i<=n/2; i++){
            ans.push_back(i);
            ans.push_back(-i);
        }
        if(n%2!=0){
            ans.push_back(0);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna