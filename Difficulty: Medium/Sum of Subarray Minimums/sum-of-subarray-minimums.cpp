class Solution {
  public:
    int sumSubMins(vector<int> &arr) {
        int n = arr.size(), sum = 0;
        stack<int> st;
        for(int i = 0; i <= n; i++){
            int curr = (i == n ? INT_MIN : arr[i]);
            while(!st.empty() && arr[st.top()] >= curr){
                int idx = st.top(), ele = arr[idx];
                st.pop();
                int left = st.empty() ? -1 : st.top();
                int right = i;
                sum += ele * (idx - left) * (right - idx);
            }
            if(i < n)
                st.push(i);
        }
        return sum;
    }
};