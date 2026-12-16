class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int largest = arr[0];
        int secondlargest = INT_MIN; // to handle negative numbers
        
        for(int i = 0; i < arr.size(); i++){
            if(arr[i] > largest){
                secondlargest = largest;
                largest = arr[i];
            }else if(arr[i] > secondlargest && arr[i] != largest){
                secondlargest = arr[i];
            }
        }
        if(secondlargest == INT_MIN){
            return -1;
        }
        else{
            return secondlargest;
        }
        //If secondlargest is still INT_MIN, return -1. Otherwise, return secondlargest.
    }
};