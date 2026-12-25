class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int n = arr.size();
        int sum = 0;

        // Step 1: Calculate the first window sum
        for (int i = 0; i < k; i++) {
            sum += arr[i];
        }

        int maxi = sum;

        // Step 2: Slide the window
        for (int i = k; i < n; i++) {
            sum = sum - arr[i - k] + arr[i];
            maxi = max(maxi, sum);
        }

        return maxi;
    }
};