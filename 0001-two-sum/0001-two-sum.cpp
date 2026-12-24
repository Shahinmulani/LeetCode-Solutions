class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int>st;

        for(int i = 0; i < nums.size(); i++){

            int required = target - nums[i];

            if(st.find(required) != st.end()){
                return {st[required], i};
            }
            st[nums[i]] = i;
            //Store the current number as the key and its index as the value in the hash map.
        }
        return {};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna