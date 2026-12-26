class Solution {
    int n;

  public:
    int maxWater(vector<int> &arr) { 
        n = arr.size(); 
        int totalWater = 0;
        int leftMax = arr[0], rightMax = arr[n - 1];
        int i = 1, j = n - 2;
        while(i <= j){
            if(rightMax <= leftMax){
                totalWater += max(0, rightMax - arr[j]);
                rightMax = max(rightMax, arr[j]);
                j -= 1;
            }
            else{
                totalWater += max(0, leftMax - arr[i]);
                leftMax = max(leftMax, arr[i]);
                i += 1;
            }
        }
        return totalWater;
    }
};