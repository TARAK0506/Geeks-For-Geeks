class Solution {
  public:
    int minDecreasingSub(vector<int>& arr) {
        int n = arr.size();
        vector<int> subs;
        for(int i = 0; i < n; i++){
            int curr = arr[i];
            auto itr = upper_bound(begin(subs), end(subs), curr);
            if(itr == subs.end()){
                subs.push_back(curr);
            }
            else{
                *itr = curr;
            }
        }
        return subs.size();
    }
};