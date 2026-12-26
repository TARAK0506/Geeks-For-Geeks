class Solution {
  public:
    int getMaxArea(vector<int> &arr) {
        int n = arr.size(), maxArea = 0;
        stack<int> st;
        for(int i = 0; i <= n; i++){
            int currHeight = (i == n ? INT_MIN : arr[i]);
            int currBuildingIdx = i;
            while(!st.empty() && arr[st.top()] >= currHeight){
                int height = arr[st.top()];
                st.pop();
                int width = st.empty() ? currBuildingIdx : currBuildingIdx - st.top() - 1;
                maxArea = max(maxArea, height * width);
            }
            if(i < n){
                st.push(i);
            }
        }
        return maxArea;
    }
};
