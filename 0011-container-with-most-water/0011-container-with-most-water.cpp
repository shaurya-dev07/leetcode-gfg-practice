
class Solution {
public:
    int maxArea(vector<int>& height) {
        int start = 0;
        int end = height.size() - 1;
        int ans = 0;

        while (start < end) {
            int width = end - start;
            int h = min(height[start], height[end]);

            int area = width * h;
            ans = max(ans, area);

            if (height[start] < height[end]) {
                start++;
            }
            else {
                end--;
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna