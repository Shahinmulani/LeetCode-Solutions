class Solution {
  public:
    void pushZerosToEnd(vector<int>& arr) {
        // code here
        int j = 0;
        for(int i = 0; i < arr.size(); i++){
            if(arr[i] != 0){
                swap(arr[i], arr[j]);
                j++;
            }
        }
    }
};

//- i = explorer: scans every element.
//- j = placement pointer: marks where the next non-zero element should go.