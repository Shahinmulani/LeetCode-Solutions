class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        
        int maxCount = 0;
        int Count = 0;
        for(int i = 0; i < nums.size(); i++){
            
            if(nums[i] == 1){
                Count = Count + 1;
            }else {
                Count = 0;
            }
            maxCount = max(maxCount, Count);
        }
        return maxCount;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna