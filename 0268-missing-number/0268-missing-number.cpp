class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int n = nums.size();
        int expected = n * (n + 1) / 2;
        int actual = 0;

        for(int i = 0; i < n; i++){

            actual = actual + nums[i];
        }
        return expected - actual;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna