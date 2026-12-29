class Solution {
  public:
    int sumOfMax(vector<int> &arr) {
        int n = arr.size(), sum = 0;
        stack<int> st;
        for(int i = 0; i <= n; i++){
            int curr = (i == n) ? INT_MAX : arr[i];
            while(!st.empty() && arr[st.top()] <= curr){
                int idx = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                int right = i;
                sum += (1LL * arr[idx] * (idx - left) * (right - idx));
            }
            if(i < n)
                st.push(i);
        }
        return sum;
    }
};